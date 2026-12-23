#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0018A4D0(s32);
void func_0026B328(s32);

void func_00239838(s32 arg0) {
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    void *var_s0;
    void *var_s2;
    M2C_FIELD(arg0, s128 *, 0x250) = vec_unit_w();
    M2C_FIELD(arg0, s32 *, 0x5478) = 0;
    for (var_s4 = 0; var_s4 < M2C_FIELD(arg0, s32 *, 0x260); var_s4++) {
        M2C_FIELD(((s32) (arg0) + 0x40f0 + var_s4 * 0x1), s8 *, 0) = 0x61;
        if (M2C_FIELD(arg0, s8 *, 0x5484) == 1) {
            temp_v0 = M2C_FIELD(((s32) (arg0) + 0x44d8 + var_s4 * 0x4), s32 *, 0);
            if (temp_v0 != 0) {
                func_0018A4D0(temp_v0);
                M2C_FIELD(((s32) (arg0) + 0x44d8 + var_s4 * 0x4), s32 *, 0) = 0;
            }
        } else {
            func_0026B328(((s32) (arg0) + 0x270 + var_s4 * 0x10));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
}
