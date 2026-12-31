#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

s32 func_00138E40(s32, s128);
s128 sound_play(s32);
void arr_start_motion(s32, s32, f32, s32);
void arr_set_matrix(s32, s32);
void arr_unhide(s32);
extern s128 D_004F55A0[];

void func_00171060(BossGoriack *self) {
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_s3;
    s32 var_s1;

    var_s1 = 1;
    var_s0 = (s32) self + 0x14BC;
    temp_s3 = func_00138E40(self->unk0, D_004F55A0[0]);
    do {
        var_s1 -= 1;
        arr_set_matrix(*var_s0, temp_s3);
        arr_unhide(*var_s0);
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((s8 *)var_s0 + 4);
        arr_start_motion(temp_a0, 0, 1.0f, 1);
    } while (var_s1 >= 0);
    sound_play(self->unk53C);
}
