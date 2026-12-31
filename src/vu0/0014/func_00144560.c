#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

void boss_sound_play(s32, s32);
f32 boss_distance_to(void *, s128);
void func_001399E8(s32, f32, f32);

void func_00144408(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00144408_inline(s32 a0) { func_00144408(a0); }
s8 func_00144560(BossBlue *self, f32 fparg0) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = M2C_FIELD((s32) self, u32 *, 0);
    func_00144408_inline((s32) self);
    func_001399E8(temp_s0, 1.4f, boss_distance_to(temp_s0, self->unk3B0.v) / fparg0);
    if (random_below(2) != 0) {
        goto block_2;
    }
    var_v0 = (random_below(2) != 0) ? 0x30C : 0x308;
    goto block_3;
block_2:
    var_v0 = 0x304;
block_3:
    boss_sound_play(temp_s0, M2C_FIELD(((s32) self + var_v0), s32 *, 0));
    return;
}
