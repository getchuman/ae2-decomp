#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_spector.h"

s32 func_0013DF20(s32, s128, s32);
s128 func_0017A328(s128, f32, f32, f32);
extern M2C_UNK D_004F69E0[];
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0013DF20_inline(s32 a0, s128 a1, s32 a2) { return func_0013DF20(a0, a1, a2); }

void func_00179F30(BossSpector *self) {
    f32 temp_f13;
    f32 temp_f12;

    temp_f12 = random_unit() * 360.0f;
    temp_f13 = random_unit() * self->bombSpehere;
    func_0013DF20_inline((s32) self + 0xE80, func_0017A328(M2C_FIELD((void *)D_004F69E0, s128 *, 0), temp_f12, temp_f13, temp_f13), 0);
}
