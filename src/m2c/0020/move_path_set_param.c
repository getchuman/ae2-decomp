#include "common.h"
#include "m2c_macros.h"

void func_001FF618(s32, f32);
void func_001FF968(s32);
s32 move_path_step(s32, f32);

void move_path_set_param(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 == 0) {
        func_001FF618(arg0, fparg0);
        return;
    }
    if ((u32) (temp_v0 - 1) < 2U) {
        func_001FF968(arg0);
        if ((0.0078f < fparg0) && (move_path_step(arg0, fparg0) != 0)) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
        }
    }
}
