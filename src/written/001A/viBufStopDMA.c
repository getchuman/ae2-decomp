#include "common.h"

typedef struct {
    u8 pad[0x1C];
    u32 inputAddr, inputTag, inputCount, inputControl;
    u32 outputAddr, outputCount, outputControl;
    u32 bitPointer, control;
    s32 semaphore, active;
} Video;

extern void WaitSema(s32);
extern void SignalSema(s32);
extern void setD4_CHCR_001A9548(s32);
extern void setD3_CHCR_001A94E0(s32);

#define REG(addr) (*(volatile u32 *)(addr))

s32 viBufStopDMA(Video *v) {
    WaitSema(v->semaphore);
    v->active = 0;
    setD4_CHCR_001A9548(5);
    v->inputAddr = REG(0x1000B410);
    v->inputTag = REG(0x1000B430);
    v->inputCount = REG(0x1000B420);
    v->inputControl = REG(0x1000B400);
    while (REG(0x10002010) & 0xF0) {
    }
    setD3_CHCR_001A94E0(0);
    v->outputAddr = REG(0x1000B010);
    v->outputCount = REG(0x1000B020);
    v->outputControl = REG(0x1000B000);
    v->bitPointer = REG(0x10002020);
    v->control = REG(0x10002010);
    SignalSema(v->semaphore);
    return 1;
}
