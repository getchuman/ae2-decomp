#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "boss/bs_bakudancer.h"
s128 bs_place(s32);
s128 func_0013E6A8(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 bs_motion_is(s32, s128);
void func_0013EB90(s32, s128, s128, s32, f32, f32);
s128 vec_turn_y(s128, f32);
s128 map_stop_at_wall(s128, s128, s32);
s128 sound_play(s32);

void func_00152AA8(BsBakudancer *self) {
    s32 o = (s32) self;
    s128 dir = vec_turn_y(func_0013E6A8(o), (random_unit() * 180.0f - 90.0f) * 3.1415926f * 0.0055555553f);
    s128 to = vec_scale(dir, self->wlkFwd);
    to = vec_add(bs_place(o), to);
    func_0013EB90(o, map_stop_at_wall(bs_place(o), to, 0), dir, 1, self->wlkSpd, 0.0f);
    sound_play(0x26B2);
    if (bs_motion_is(o, self->unk780) == 0) {
        func_0013E9D8((s32) self, self->unk780, -1, 0);
    }
}
