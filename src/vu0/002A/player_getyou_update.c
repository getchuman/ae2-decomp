#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
#include "game.h"
s32 map_hit_line(s128, s128, VecUnion *, VecUnion *, s32, s64);
void player_getyou_camera(s32);
void player_getyou_camera_long(s32);

s32 sound_play(s32);
void player_getyou_update(Player *self) {
    VecUnion at, n;

    if (self->unkA60 > 0) {
        player_getyou_camera((s32) self);
    } else if (self->unkA64 > 0) {
        player_getyou_camera_long((s32) self);
    }
    if (self->unk10C2 != 0 && --self->unk10C2 <= 0) {
        if (D_003B20A0.stage != 0x1E) {
            sound_play(0x1142);
        }
        sound_play(0x46);
    }
    self->unk88C = 1;
    self->unkC50 = self->unkC50 * 0.8f + 0.28f;
    if (map_hit_line(vec_add(self->position.v, vec_only_y(16.249999f)), vec_add(self->position.v, vec_only_y(-0.49999998f)), &at, &n, 7, (u32) (s32) self) == 2) {
        self->position.f[1] = at.f[1] - 0.49999998f;
        self->speed.f[1] = self->jump_speed.f[1] = 0.0f;
    }
}
