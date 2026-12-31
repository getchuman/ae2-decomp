#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0017F348();
M2C_UNK mat_turn_z(void *, f32);
extern M2C_UNK D_003B2DF0[];

void boss_red_mantle_bend(s32 arg0, s32 arg1) {
    u8 sp[0x40];
    f32 temp_f12;
    f32 var_f0;
    s128 temp_a1;
    s32 var_s1;
    void *var_s0;
    void *var_s2;
    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        mat_turn_z(sp, (M2C_FIELD((s32) (arg1) + var_s1 * 0x4, f32 *, 0x7c4)) - (((struct { u8 h[0x7c0]; struct { f32 b; } e[1]; } *) (arg1))->e[var_s1].b));
        func_0017F348(arg0, (((struct { u8 h[0x10]; struct { s128 b; } e[1]; } *) (D_003B2DF0))->e[var_s1].b), sp);
    }
}
