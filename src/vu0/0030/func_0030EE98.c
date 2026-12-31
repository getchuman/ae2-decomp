#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void effect_kill(s32);
void func_0033BE60(s32, s32);
void arr_start_motion(s32, s32, f32, s32);

void func_0030EE98(s32 arg0, s32 arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    func_0033BE60(arg0, arg1);
    if (M2C_FIELD(arg1, f32 *, 0x4C4) != 0.0f) {
        M2C_FIELD(arg1, s32 *, 0x4CC) = (s32) M2C_FIELD(arg1, s32 *, 0x4D0);
        M2C_FIELD(arg1, s32 *, 0x4D4) = 0;
        arr_start_motion(M2C_FIELD(arg1, s32 *, 0x4D8), 0, 0.0f, 3);
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x500);
        if (temp_v0 != 0) {
            effect_kill(temp_v0);
            M2C_FIELD(arg1, s32 *, 0x500) = 0;
        }
    }
    M2C_FIELD(arg1, s128 *, 0x1E0) = vec_unit_w();
    M2C_FIELD(arg1, s32 *, 0x3E0) = 0;
}
