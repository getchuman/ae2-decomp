#include "common.h"
#include "m2c_macros.h"

s32 func_001B6640(s32);
void func_00381510(s32, s32);
f64 func_003818F8(s32, s32);
void func_00381C20(s32, s32);
void func_00381D40(s32, s32);
void func_00382D60(s32, s32, s32);
extern s32 D_003B215C[];
extern M2C_UNK D_004FB4D0[];

s32 func_001B5C20(s128 arg0) {
    u8 sp[0x10];
    s32 temp_s1;
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg0;
    temp_v0 = func_001B6640(D_003B215C[0]);
    func_00381D40(temp_v0, (s32) (void *)D_004FB4D0);
    func_00381C20(temp_v0, (s32) sp);
    func_00382D60(temp_v0, 1, 1);
    temp_s1 = (func_003818F8(temp_v0, 1));
    func_00381510(temp_v0, -2);
    return temp_s1;
}
