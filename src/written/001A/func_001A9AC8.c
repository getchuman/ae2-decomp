#include "common.h"

typedef struct {
    u8 pad[0x1C];
    u32 inputAddr, inputTag, inputCount, inputControl;
    u32 outputAddr, outputCount, outputControl;
    u32 bitPointer, control;
    s32 semaphore, active;
} Video;

extern void func_0039CB60(s32);
extern void func_0039CB40(s32);
extern void func_001A9548(s32);
extern void func_001A94E0(s32);

#define REG(addr) (*(volatile u32 *)(addr))

s32 func_001A9AC8(Video *v) {
    func_0039CB60(v->semaphore);
    v->active = 0;
    func_001A9548(5);
    v->inputAddr = REG(0x1000B410);
    v->inputTag = REG(0x1000B430);
    v->inputCount = REG(0x1000B420);
    v->inputControl = REG(0x1000B400);
    while (REG(0x10002010) & 0xF0) {
    }
    func_001A94E0(0);
    v->outputAddr = REG(0x1000B010);
    v->outputCount = REG(0x1000B020);
    v->outputControl = REG(0x1000B000);
    v->bitPointer = REG(0x10002020);
    v->control = REG(0x10002010);
    func_0039CB40(v->semaphore);
    return 1;
}
