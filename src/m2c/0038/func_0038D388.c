#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, s32, ...);
s32 func_0038D158(s32, s32, s32);
extern M2C_UNK D_0052A6D0[];
extern M2C_UNK D_0052B4C0[];
extern M2C_UNK D_0052B4F0[];

void func_0038D388(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 temp_a5;
    s32 temp_v0;

    temp_v0 = func_0038D158(arg0, arg1, (s32) sp);
    temp_a5 = *(s32 *)((void *)D_0052A6D0 + (*(s32 *)arg1 * 4));
    if (temp_v0 != 0) {
        func_00384100(arg0, (s32) (void *)D_0052B4C0, arg2, temp_v0, M2C_FIELD(sp, s32 *, 0x0), temp_a5);
        return;
    }
    func_00384100(arg0, (s32) (void *)D_0052B4F0, arg2, temp_a5);
}
