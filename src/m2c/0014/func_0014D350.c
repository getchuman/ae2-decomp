#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_sound_play(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void boss_sound_play_inline(s32 a0, s32 a1) { boss_sound_play(a0, a1); }
void boss_set_motion(s32, s128, s32);
static inline void boss_set_motion_inline(s32 a0, s128 a1, s32 a2) { boss_set_motion(a0, a1, a2); }
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 func_0013D1E0(s32);
static inline s32 func_0013D1E0_inline(s32 a0) { return func_0013D1E0(a0); }
void func_0014D628(s32, s32, s32);
void func_0017CA68(s32, s32);

f32 func_0014D350(BossPink *self) {
    u32 value3;
    s32 value1;
    s128 value2;
    s32 temp_v1;
    s32 temp_s1;

    value1 = self->unk0;
    temp_s1 = value1;
    if (func_0013D1E0_inline(temp_s1) == 0) {
        goto block_3;
    }
    func_0017CA68(((s32) self + 4), 5);
    return;
block_3:
    temp_v1 = self->unk8;
    if (temp_v1 == 1) {
        goto block_14;
    }
    if (temp_v1 < 2) {
        goto block_6;
    } else {
        goto block_11;
    }
block_6:
    if (0 != temp_v1) {
        goto block_9;
    }
    goto block_13;
block_9:
    return;
block_11:
    if (2 == temp_v1) {
        goto block_18;
    }
    return;
block_13:
    boss_set_motion_inline(temp_s1, (self->unk330), 1);
    func_00137DC8(temp_s1, 0x2C);
    self->unk8 = (1 + M2C_FIELD((s32) self, u32 *, 8));
    return;
block_14:
    if (func_00137DF0(temp_s1) == 0) {
        goto block_20;
    }
    boss_sound_play_inline(temp_s1, self->unk3B8);
    func_0014D628((s32) self, 4, 0);
    value3 = M2C_FIELD((s32) self, u32 *, 8);
    self->unk8 = (1 + value3);
    return;
block_18:
    if (boss_motion(temp_s1) != 0) {
        goto block_20;
    }
    func_0017CA68((s32) self + 4, 3);
block_20:
    return;
}
