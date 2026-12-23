#include "common.h"
#include "m2c_macros.h"

void func_00192E70(s32);
extern M2C_UNK D_004D08F0[];

void func_002723D0(void) {
    void *base_D_004D08F0;
    M2C_UNK *var_s1;
    f32 temp_f0;
    s32 var_s0;

    base_D_004D08F0 = D_004D08F0;
    var_s1 = base_D_004D08F0;
    var_s0 = M2C_FIELD(base_D_004D08F0, s32 *, 0x114);
    if (var_s0 > 0) {
        func_00192E70((s32) (M2C_FIELD(base_D_004D08F0, f32 *, 0x118) * 128.0f));
        temp_f0 = (f32) var_s0;
        var_s0 -= 1;
        M2C_FIELD(base_D_004D08F0, f32 *, 0x118) = (f32) (temp_f0 / (f32) M2C_FIELD(base_D_004D08F0, s32 *, 0x110));
        if (var_s0 <= 0) {
            func_00192E70(0);
        }
        M2C_FIELD(base_D_004D08F0, s32 *, 0x114) = var_s0;
    }
}
