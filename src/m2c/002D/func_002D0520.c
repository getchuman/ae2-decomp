#include "common.h"
#include "m2c_macros.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);
u8 func_002CFCE8(s32);
s32 func_002CFE80(s32, s32) __attribute__((pure));
void func_00327198(s32);
void func_0032EEF0(s32, s32);
u32 func_0032EF30(s32);
extern u32 D_003E08FC[];

s32 func_002D0520(s32 arg0) {
    s32 i;
    s32 w = M2C_FIELD(arg0, s32 *, 0x734);
    s32 k;
    if (w == 0) return 1;
    if (func_00249F10(w + 0x10) != 0) func_00238590(w + 0x10);
    for (i = 0; i < 5; i++) func_0032EEF0(w + 0x1D0, i);
    func_0032EF30(w + 0x1D0);
    k = M2C_FIELD(w, s32 *, 0x1B8);
    if (k >= 0) D_003E08FC[0] = func_002CFE80(arg0, k);
    for (i = 0; i < 5; i++) func_00327198(((struct { s32 a; u8 b[0x4C]; } *) (w + 0x58))[i].a);
    func_002CFCE8(arg0);
    return 1;
}
