/* Adapted from ae3-decomp's MPEG decoder and motion vector routines for AE2's IPU command table. */
#include "common.h"

typedef struct {
    u8 reserved[0x11C];
    int invalidCode;
    u8 gap120[0x6F8];
    int ipuPending;
    u8 gap81C[0x1C];
    u32 bitWindow;
    int bitCount;
    u8 gap840[0x18];
    void *mpeg;
} Decoder;

extern int D_004E2AC0[];
void func_00370430(void *);

#define IPU_CONTROL (*(volatile u32 *)0x10002010)
#define IPU_COMMAND (*(volatile u32 *)0x10002000)
#define IPU_RESULT  (*(volatile s64 *)0x10002000)

inline void func_003744B0(Decoder *s)
{
    int polls = 0;
    while ((IPU_CONTROL & 0x80004000) == 0x80000000) {
        if (polls++ > 5000) {
            func_00370430(s->mpeg);
            polls = 0;
        }
    }
}

u64 func_00374558(Decoder *s)
{
    int polls = 0;
    s64 command;
    while ((command = IPU_RESULT) < 0 && !(IPU_CONTROL & 0x4000)) {
        if (polls++ > 5000) {
            func_00370430(s->mpeg);
            polls = 0;
        }
    }
    return command;
}

int func_00374608(Decoder *s, int table)
{
    int polls = 0;
    s64 raw;
    s64 top;
    u32 pointer;
    int command;

    func_003744B0(s);
    command = 0x30000000 | (table << 26);
    IPU_COMMAND = command;
    s->ipuPending = D_004E2AC0[command >> 28];
    while ((raw = IPU_RESULT) < 0) {
        if (polls++ > 5000) {
            func_00370430(s->mpeg);
            polls = 0;
        }
    }
    pointer = *(volatile u32 *)0x10002020;
    top = *(s64 *)0x10002030;
    s->bitWindow = (s32)top;
    if (top < 0)
        s->bitCount = (32 - (pointer & 31)) & 31;
    else
        s->bitCount = 32;
    s->invalidCode = !(s32)raw;
    return (s16)raw;
}

u32 func_00374780(Decoder *s, int count)
{
    if (s->ipuPending || s->bitCount < count) {
        func_003744B0(s);
        IPU_COMMAND = 0x40000000;
        s->ipuPending = D_004E2AC0[4];
        s->bitWindow = (s32)func_00374558(s);
        s->bitCount = 32;
    }
    return s->bitWindow >> (32 - count);
}

void func_00374888(Decoder *s, int count)
{
    u32 command;
    func_003744B0(s);
    command = count | 0x40000000u;
    IPU_COMMAND = command;
    s->ipuPending = D_004E2AC0[command >> 28];
    s->bitWindow = (s32)func_00374558(s);
    s->bitCount = 32;
}

u32 func_00374978(Decoder *s, int count)
{
    u32 result, command;
    func_003744B0(s);
    if (s->ipuPending || s->bitCount < count) {
        IPU_COMMAND = 0x40000000;
        s->ipuPending = D_004E2AC0[4];
        s->bitWindow = (s32)func_00374558(s);
    }
    result = s->bitWindow >> (32 - count);
    s->bitCount = 32;
    command = count | 0x40000000u;
    IPU_COMMAND = command;
    s->ipuPending = D_004E2AC0[command >> 28];
    s->bitWindow = (s32)func_00374558(s);
    return result;
}
