#include "common.h"
#include "m2c_macros.h"

void func_00222338(s32, s128);
void func_002228B8(s32, f32);
s32 func_00223290(void);
f32 func_002232C0(void);
extern s32 D_0046ACD0[];
extern M2C_UNK D_00488020[];
extern f32 D_0052EBF8;

void func_0022DD40(s32 arg0) {
    M2C_FIELD(arg0, s64 *, 0x78) = 2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    func_002228B8(M2C_FIELD(arg0, s32 *, 4), (func_002232C0() * D_0052EBF8) + 1.0f);
    func_00223290();
    func_00222338(M2C_FIELD(arg0, s32 *, 4), *(s128 *)((void *)D_00488020 + (D_0046ACD0[0] * 0x10)));
}
