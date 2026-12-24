#include "common.h"
#include "m2c_macros.h"
s32 func_001AA4C8(s32, s32);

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

typedef struct { s32 state; u8 data[0x4053C]; } Block;

void func_001AA420(Ring *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->f0 = arg1;
    arg0->blocks = arg2;
    arg0->f18 = func_001AA4C8(arg3, arg4);
    arg0->f10 = arg3;
    arg0->used = 0;
    arg0->f14 = arg4;
    arg0->count = arg5;
    arg0->head = 0;
    if (arg5 > 0) {
        s32 p = arg0->blocks;
        s32 i = arg5;
        do {
            i--;
            *(s32 *) p = 0;
            p += 0x40540;
        } while (i != 0);
    }
}
