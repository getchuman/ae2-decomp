#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_spector.h"

void func_0013E848(s32, s128);
s32 func_0013ED58(s32);
s8 func_0013EDA0(s32);
f32 cosf(f32);
f32 sinf(f32);

void func_001798C8(BossSpector *self) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = (f32) self->unkD18 * 0.5f;
    temp_f21 = sinf(temp_f20) * self->unkD1C;
    func_0013E848(((s32) self + 0x5E0), vec_normalize(vec_set(temp_f21, 1.0f, cosf(temp_f20) * self->unkD1C, 0.0f)));
    self->unkD18 = (s32) (self->unkD18 + 1);
    temp_f0 = self->unkD1C - 0.04f;
    self->unkD1C = temp_f0;
    if (!(temp_f0 <= 0.0f)) {
        goto block_2;
    }
    self->unkD1C = 0.0f;
block_2:
    if (func_0013ED58(((s32) self + 0x5E0)) == 0) {
        goto block_5;
    }
    func_0013EDA0(((s32) self + 0x5E0));
    return;
block_5:
    return;
}
