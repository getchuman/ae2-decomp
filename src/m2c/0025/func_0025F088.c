#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
extern s32 D_0048D890[];
extern volatile s32 D_00535730;
extern volatile s32 D_00535734;
extern volatile s32 D_00535738;
extern volatile s32 D_0053573C;

s32 func_0025F088(H2 a, s128 arg1, s32 arg2) {
    s32 x;

    switch (func_0024B140((s32) &a, (s32) D_0048D890, arg1, arg2, 3)) {
    case 0:
        x = M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x60);
        D_00535730++;
        D_00535738 = x;
        break;
    case 1:
        D_00535734++;
        break;
    case 2:
        D_0053573C = M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x60);
        break;
    }
    return 0;
}
