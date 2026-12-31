#include "common.h"
#include "m2c_macros.h"
#include "version.h"
s64 voBufIsEmpty(s32);

typedef struct {
    s32 f0;
    s32 blocks;
    volatile s32 head;
    volatile s32 used;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 count;
} Ring;

s32 voBufGetTag(Ring *arg0) {
    if (voBufIsEmpty((s32) arg0) == 0) {
        return arg0->blocks + (((arg0->head - arg0->used) + arg0->count) % arg0->count) * EUROPE(0x40540, 0x49540);
    }
    return 0;
}
