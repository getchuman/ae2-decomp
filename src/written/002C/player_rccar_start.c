#include "packed_copy.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "version.h"

s32 sound_play(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void func_00271D38(s32);
s128 shot_make(s128, s128, s128, s32, s128);
s32 shot_exists(s32);
s32 shots_end(s32);
void func_0028EDE8(s32, s32);
void func_0029B4E8(s32, s128);

extern M2C_UNK D_0051FA70[];

void player_rccar_start(Player *self) {
    VecUnion position;
    s128 direction;
    VecUnion offset;
    s128 hit;
    s128 normal;
    s128 start;
    s128 end;
    s128 target;
    s32 result;

    if (shot_exists(6) != 0) {
        shots_end(6);
    }
    func_0029B4E8((s32) self, self->direction.v);
    func_0028EDE8(6, 1);
    offset.v = vec_scale(self->direction.v, 3.9999998f);
    offset.f[1] = 7.9999996f;
    end = vec_add_xyz(self->position.v, offset.v);
    start = self->position.v;
    position.v = end;
    target = por_0b(end);
    result = map_hit_line(start, end, (s32) (&hit), (s32) (&normal), 7, 0);
    if (result == 1) {
        s128 origin = self->position.v;
        /* Keep this load before the store to the local position. */
        direction = M2C_FIELD((s32) self, volatile VecUnion *, 0x8E0).v;
        position.v = origin;
    } else {
        direction = self->direction.v;
        if (result == 2) {
            position.v = vec_add_xyz(hit, vec_scale(direction, -2.9999998f));
        }
    }
    shot_make(M2C_FIELD((void *)D_0051FA70, VecUnion *, 0).v, position.v, direction, 6, vec_set(99999.0f, 100.0f, 0.0f, 0.0f));
    self->unkEC0 = FRAMES(0x3C);
    func_00271D38(1);
    sound_play(0x872);
}
