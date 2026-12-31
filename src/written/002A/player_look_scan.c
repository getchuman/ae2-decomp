#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "vec_y_offset.h"
#include "player.h"
#include "game.h"

s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
extern s128 D_003DD3C0[];
s32 player_radar_find(s32, s32, s128, f32, f32, f32, f32);

s128 view_eye(void);
s32 func_001C57B8(s32);
s32 func_001DA978(s32);
s32 camera_is_free(void);

void player_look_scan(Player *self) {
    s128 out[2];
    VecUnion v;
    s32 i;

    if (D_003B20A0.unk60 != 0) {
        return;
    }
    if (camera_is_free() == 0) {
        return;
    }
    self->fade = float_max(self->fade - 0.06f, 0.0f);
    player_radar_find((s32) self, 1, self->direction.v, 9.9999e+05f, 9.999e+04f, -9.999e+04f, 2.0943947f);
    if (self->mode <= 0xFFFF) {
        self->mode++;
    }
    self->locked = 0;
    if (self->unk1018 > 0) {
        for (i = 0; i < self->unk1018; i++) {
            s32 t = func_001DA978(func_001C57B8(M2C_FIELD((s32) self + i * 4, s32 *, 0xFF8)));
            s128 eye, p;
            f32 d;

            if (t == 0) {
                continue;
            }
            eye = view_eye();
            p = vec_add(M2C_FIELD(t, s128 *, 0x10), vec_y_offset(5.0f));
            d = vec_x(vec_length(vec_sub(p, eye)));
            if (d > 300.0f) {
                continue;
            }
            v.v = mat_apply(D_003DD3C0, p);
            if (v.f[2] <= 0.0f) {
                continue;
            }
            if (d <= 20.0f) {
                self->locked = 1;
                continue;
            }
            p = vec_add(p, vec_with_length(vec_sub(eye, p), 20.0f));
            if (map_hit_line(p, eye, &out[0], &out[1], 1, (u32) t) == 0) {
                self->locked = 1;
            }
        }
    }
}
