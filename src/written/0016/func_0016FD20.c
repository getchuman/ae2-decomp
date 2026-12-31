#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"

void boss_sound_play(s32, s32);
s128 name_table_value(s32, s128);
s32 func_0013A9D0(s32, s128, s128, f32);
void func_0013B030(s32, s128);
s128 direction_between(s128, s128);
s128 func_0017C400(s128, s128);
f32 distance_flat(s128, s128);
s32 sound_play_levels(s32, s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern M2C_UNK D_004F5400[];
extern M2C_UNK D_004F5410[];
extern M2C_UNK D_004F5420[];

void func_0016FD20(BossGoriack *self) {
    s128 first;
    s128 up;
    s128 second;
    s32 actor;

    actor = self->unk0;
    first = name_table_value(actor, M2C_FIELD((void *)D_004F5400, s128 *, 0));
    second = name_table_value(actor, M2C_FIELD((void *)D_004F5410, s128 *, 0));
    if (distance_flat(first, second) <= 20.0f) {
        if (func_0013A9D0(actor, first, second, 20.0f) != 0) {
            func_0013B030(actor, vec_with_z((s128) 0, 1.0f));
        }
        if (self->unk14A4 == 0) {
            self->unk14A4 = 1;
            /* The game discards this direction before constructing the up vector. */
            direction_between(first, second);
            up = vec_with_y((s128)0, 1.0f);
            effect_make_turned(M2C_FIELD((void *)D_004F5420, s128 *, 0), func_0017C400(first, second), up, 1.0f);
            if (self->unk14B0 != 0) {
                sound_play_levels(self->unk534, 0x7FF, 0x7FF);
                return;
            }
            sound_play_levels(self->unk530, 0x7FF, 0x7FF);
            boss_sound_play(actor, self->unk498);
            return;
        }
    } else {
        self->unk14A4 = 0;
    }
}
