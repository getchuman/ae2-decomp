#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s16 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(s32);
s32 func_002C3258(s32);
extern M2C_UNK D_0051E6D0[];
extern M2C_UNK D_0051E6E0[];
extern M2C_UNK D_0051E6F0[];
extern f32 D_0052FF90;
extern f32 D_0052FF94;
extern f32 D_0052FF98;
extern f32 D_0052FF9C;
extern f32 D_0052FFA0;

void func_0028C048(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    s32 temp_s4;

    temp_s4 = func_002C3258(0);
    if (random_unit() < D_0052FF90) {
        func_002812C0(M2C_FIELD((void *)D_0051E6D0, s128 *, 0), arg1, arg2, random_unit() + D_0052FF94);
    }
    if (random_unit() < 0.5f) {
        func_002812C0(M2C_FIELD((void *)D_0051E6E0, s128 *, 0), arg1, arg2, (random_unit() * 0.5f) + D_0052FF98);
    }
    if (random_unit() < D_0052FF9C) {
        func_002812C0(M2C_FIELD((void *)D_0051E6F0, s128 *, 0), arg1, (s128) 0, (random_unit() * D_0052FFA0) + D_0052FFA0);
    }
    if (M2C_FIELD(temp_s4, s32 *, 0x1070) < 0) {
        M2C_FIELD(temp_s4, s32 *, 0x1070) = (s32) func_001B79C0(0x893);
        M2C_FIELD(temp_s4, s32 *, 0xDD0) = 0x14;
    }
    func_002871C0(arg0);
}
