#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00384408(s32, s32);
void func_00384440(s32, s32, s32);
s32 func_00384640(s32);
void func_00384748(s32, s32, s32);
void func_00384898(s32, s32, s32);
void func_00385AD8(s32);
void func_00386120(s32, s32, s32, s32);
s32 func_00387518(s32, s32);
extern M2C_UNK D_0052A9B0[];
extern M2C_UNK D_005360F8[];
extern M2C_UNK D_00536100[];

void func_003862D0(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 var_a0;

    func_00384408(arg0, 0x2C);
    temp_s1 = func_00384640(arg0);
    var_a0 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0x113) {
        var_a0 = M2C_FIELD(arg0, s32 *, 8) == func_00387518(M2C_FIELD(arg0, s32 *, 0x18), (s32) (void *)D_005360F8);
    }
    func_00384440(arg0, var_a0, (s32) (void *)D_0052A9B0);
    func_00384318(arg0);
    func_00385AD8(arg0);
    func_00384898(arg0, (s32) (void *)D_00536100, 0);
    func_00384748(arg0, arg1, 1);
    func_00384748(arg0, temp_s1, 2);
    func_00386120(arg0, 3, 0x2E, 0x2F);
}
