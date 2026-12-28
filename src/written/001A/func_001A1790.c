#include "common.h"

typedef struct {
    u8 *nextIn;
    u32 availIn;
    u64 totalIn;
    u8 *nextOut;
    u32 availOut;
    u64 totalOut;
    char *message;
    void *state;
    void *(*alloc)(void *, u32, u32);
    void (*release)(void *, void *);
    void *opaque;
    s32 type;
    u64 adler;
    u64 reserved;
} Stream;

extern char D_00534758[];
void *func_001A16A0(void *, u32, u32);
void func_001A16C8(void *, void *);
s32 func_0037E318(Stream *, s32, const char *, s32);
s32 func_0037E480(Stream *, s32);
s32 func_0037E2A8(Stream *);

extern u8 *D_00534748;
void *func_00392E14(void *, const void *, u32);

s32 func_001A1790(u8 *dst, s64 size, s64 capacity) {
    Stream stream;

    func_00392E14(D_00534748, dst, (s32)size);
    stream.alloc = func_001A16A0;
    stream.release = func_001A16C8;
    stream.nextIn = D_00534748 + 10;
    stream.availIn = size - 14;
    stream.nextOut = dst;
    stream.availOut = capacity;
    if (func_0037E318(&stream, -15, D_00534758, sizeof(Stream)) != 0) {
        return -1;
    }
    if ((u32)func_0037E480(&stream, 4) > 1) {
        return -1;
    }
    func_0037E2A8(&stream);
    return 0;
}
