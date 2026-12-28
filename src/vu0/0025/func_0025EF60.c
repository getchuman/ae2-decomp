#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
extern s32 D_0048D830[];
extern s128 D_0051BBE0[];
extern s128 D_0051BBF0[];
extern s128 D_0051BC00[];
extern volatile s32 D_00535724;
extern volatile s32 D_00535728;
extern volatile s32 D_0053572C;
extern s32 D_005D60A0[];
void func_0024B3D0(s128, s128, s32, s128);
void func_0024B318(s32, s128, s128);
s32 func_0025EF60(H2 a, s128 arg1, s32 arg2) {
    s32 x;

    switch (func_0024B140((s32) &a, (s32) D_0048D830, arg1, arg2, 3)) {
    case 0:
        x = M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x60);
        D_00535724++;
        D_0053572C = x;
        func_0024B318((s32) D_005D60A0, D_0051BBE0[0], 0);
        break;
    case 1:
        D_00535728++;
        break;
    case 2:
        func_0024B3D0(D_0051BBF0[0], D_0051BC00[0], 6, vec_words(M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x60), 0, 0, 0));
        break;
    }
    return 0;
}
