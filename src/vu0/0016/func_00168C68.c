#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_bigyel.h"
#include "version.h"

s128 func_0013C678(s32, s128);
s128 func_0013C698(s32, s128);
void func_0013C6D8(s32, s128, s128);
void func_0013C700(s32, s128, s128);
s128 func_00168928(s32);
s128 vec_turn_x(s128, f32);
s128 vec_turn_z(s128, f32);
s32 map_blocks_line(s128, s128);

void func_00168C68(BossBigyel *self) {
    s128 value1;
    s128 temp_a1;
    s128 temp_s0;
    s128 temp_s2;
    s32 temp_s3;
    s32 temp_v0;

    temp_v0 = self->unkBD8;
    temp_s3 = self->unk0;
    if (temp_v0 != -1) {
        temp_s2 = func_00168928(temp_v0);
        temp_a1 = temp_s2;
        self->unkBDC = (f32) (self->unkBDC + -0.2f);
        temp_s0 = vec_add(func_0013C678(temp_s3, temp_a1), vec_set(0.0f, PER_FRAME(self->unkBDC), 1.4f, 0.0f));
        func_0013C6D8(temp_s3, temp_s2, temp_s0);
        if (map_blocks_line(temp_s0, vec_add(temp_s0, pcpyld_0b(pextlw_a0(-10.0f)))) != 0) {
            self->unkBDC = 2.0f;
        }
        value1 = vec_turn_z(func_0013C698(temp_s3, temp_s2), 0.08726645f);
        func_0013C700(temp_s3, temp_s2, vec_turn_x(value1, 0.08726645f));
        if (self->unkBDC < -10.0f) {
            self->unkBD8 = -1;
        }
    }
}
