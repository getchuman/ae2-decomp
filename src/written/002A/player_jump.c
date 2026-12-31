#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "player.h"
#include "version.h"

s32 camera_is_free(void);
s32 player_set_state(s32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_set_takeoff(void *, s32);

extern f32 D_00535940;

s32 player_jump(Player *self, s32 arg1) {
    f32 temp_f0;
    f32 temp_f3;
    s128 result;

    if (M2C_FIELD((s32) self, s64 *, 0x370) & ((s64) 0xFFFF << 0x18)) {
        return 1;
    }
    if (camera_is_free() == 0) {
        result = self->position.v;
        self->unkEE0.v = result;
        self->jump_from.v = result;
        if (arg1 != 1) {
            if (arg1 != 2) {
                return 1;
            }
            {
                player_set_state((s32) self, 4);
                self->unk980 = arg1;
                self->air = arg1;
                self->jump_speed.v = vec_set(0.0f, self->unk39C, 0.0f, 0.0f);
                goto apply_velocity;
            }
        } else {
            player_set_state((s32) self, 4);
            self->air = arg1;
            self->unk980 = 2;
            self->jump_speed.v = vec_set(0.0f, self->unk39C, 0.0f, 0.0f);
            self->unkBF0.v = (s128) 0;
            self->unkC4C = 0;
            player_set_motion((s32) self, 8, 1, 1, 1.0f);
        apply_velocity:
            if (D_00535940 == 0.0f) {
                self->unk530 = PER_FRAME(0.5f);
            } else {
                temp_f0 = float_clamp((f32) self->dash_time * 0.05f, 0.2f, 1.0f);
                temp_f3 = self->unk3A0;
                self->unk530 = (f32) 0.8f;
                self->jump_speed.f[0] = (f32) (self->speed.f[0] * temp_f3 * temp_f0);
                self->jump_speed.f[2] = (f32) (self->speed.f[2] * temp_f3 * temp_f0);
            }
            self->speed.w[1] = 0;
            player_set_takeoff((s32) self, 1);
            return 0;
        }
    }
    return 1;
}
