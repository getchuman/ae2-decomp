#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 boss_place(s32);
void boss_set_place(s32, s128);
f32 boss_distance_to(s32, s128);
void func_00138FA8(s32, s32);
s32 boss_turn_toward(s32, s128, f32);
void func_00139858(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_001785C8(s32, f32, f32, f32);
s128 func_0017A328(s128, f32, f32, f32);
f32 sinf(f32);
extern M2C_UNK D_004F6870[];

void func_00178440(s32 arg0) {
    f32 temp_f13;
    f32 var_f20;
    s128 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = arg0;
    var_s2 = M2C_FIELD(var_s1, s32 *, 0);
    if (func_00139998(var_s2) == 0) {
        var_f20 = M2C_FIELD(var_s1, f32 *, 0x544);
        var_f20 *= 3.1415926f;
        var_f20 *= 0.0055555553f;
        temp_f13 = M2C_FIELD(var_s1, f32 *, 0x6C) + (sinf(var_f20 * 0.7333f) * M2C_FIELD(var_s1, f32 *, 0x70));
        var_s0 = func_0017A328(M2C_FIELD((void *)D_004F6870, s128 *, 0), var_f20, temp_f13, temp_f13 * M2C_FIELD(var_s1, f32 *, 0x74));
        var_s0 = vec_with_y(var_s0, M2C_FIELD(var_s1, f32 *, 0x5C));
        if (boss_distance_to(var_s2, var_s0) >= 10.0f) {
            func_00139858(var_s2, var_s0, M2C_FIELD(var_s1, f32 *, 0x68), 0);
            func_00138FA8(var_s2, 0);
        } else {
            boss_set_place(var_s2, var_s0);
            func_001785C8(var_s1, M2C_FIELD(var_s1, f32 *, 0x5C), M2C_FIELD(var_s1, f32 *, 0x60), M2C_FIELD(var_s1, f32 *, 0x64));
        }
        M2C_FIELD(var_s1, f32 *, 0x544) = (f32) (M2C_FIELD(var_s1, f32 *, 0x544) + M2C_FIELD(var_s1, f32 *, 0x68));
    } else {
        func_001785C8(var_s1, M2C_FIELD(var_s1, f32 *, 0x5C), M2C_FIELD(var_s1, f32 *, 0x60) * 0.5f, M2C_FIELD(var_s1, f32 *, 0x64));
    }
    boss_turn_toward(var_s2, vec_add(boss_place(var_s2), vec_with_z((s128) 0, 1.0f)), 2.0f);
}
