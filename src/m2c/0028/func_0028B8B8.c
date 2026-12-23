#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_00281290(s128, s128);
void func_00288390(s32, s32, s32, s32, s32);
extern M2C_UNK D_0051E690[];

void func_0028B8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00288390(arg0, arg1, arg2, arg3, -1);
    func_00281290(M2C_FIELD((void *)D_0051E690, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330));
    func_001B79C0(0x21D4);
    func_00272058(0.7f, 13.5f, 3.5f, 0x1C);
    M2C_FIELD(arg0, s8 *, 0x218) = 0;
}
