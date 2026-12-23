#include "common.h"
#include "m2c_macros.h"

void func_00344AF0(s32);
s32 func_0035DBF0(s32);
s32 func_0035DDD8(s32, s32);
extern M2C_UNK D_005E12A0[];

void func_00345208(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_s1;
    s32 temp_v0;
    void *temp_s0;

    if (arg0 >= 0) {
        temp_s0 = (void *)D_005E12A0 + (arg0 * 0x90);
        temp_s1 = M2C_FIELD(temp_s0, s32 *, 0x18);
        func_0035DBF0(temp_s1);
        func_00344AF0((s32) (temp_s0 + 0x30));
        temp_v0 = func_0035DDD8(temp_s1, arg1);
        M2C_FIELD(temp_s0, f32 *, 0x48) = fparg0;
        M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0;
        M2C_FIELD(temp_s0, s32 *, 0x40) = arg1;
        M2C_FIELD(temp_s0, s32 *, 0x30) = arg2;
        M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x10) | 8);
    }
}
