#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001DA6F8(s32);
s128 func_001DA980(s32, s32, s128);
s32 func_00205DC0(s32, s32);
s128 func_00207D60(s32);
void func_00207F30(s32, s128);
s32 func_00208480(s32, s128);
s32 func_002C3208(void);
extern M2C_UNK D_00512980[];

s32 func_00205CD8(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 (*var_v0)(s32, s32);
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    void *temp_v0_2;

    var_a1 = arg1;
loop_1:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x74) + var_a1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_v0;
    do { } while (0);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = func_00208480(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_00512980, s128 *, 0));
        var_a1 = 1;
        goto loop_1;
    }
    temp_v0_2 = arg0 + 0x50;
    temp_v1 = M2C_FIELD(temp_v0_2, s32 *, 0)--;
    if (temp_v1 > 0) {
        temp_s0 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        func_00207F30(M2C_FIELD(arg0, s32 *, 0x14), vec_drop_y(vec_sub(temp_s0, func_00207D60(M2C_FIELD(arg0, s32 *, 0x14)))));
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
        var_v0 = NULL;
        if (temp_a0 != 0) {
            func_001DA980(func_001DA6F8(temp_a0), 0x37, (s128) 0);
            return 0;
        }
        return (s32) var_v0;
    }
    var_v0 = func_00205DC0;
    return (s32) var_v0;
}
