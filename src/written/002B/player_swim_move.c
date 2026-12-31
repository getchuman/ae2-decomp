#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "player.h"

s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);

void player_swim_move(Player *self) {
    VecUnion floorHit;
    VecUnion normal;
    VecUnion hit;
    VecUnion otherHit;
    f32 temp_f1;
    f32 height;
    s128 temp_a0;
    s128 temp_a0_2;
    s128 downOffset;
    s128 probe;
    s128 upOffset;
    s32 floorResult;
    s32 result;
    s32 reset;
    s128 tmp;
    s128 down;
    s128 high;
    s128 low;
    s128 zero;

    zero = (s128) 0;
    packed_upper_to(downOffset, zero);
    low = pextlw(-7.9999996f, zero);
    packed_join_to(downOffset, downOffset, low);
    packed_upper_to(high, zero);
    down = downOffset;

    low = pextlw(6.499999f, zero);
    upOffset = pcpyld(high, low);

    tmp = vec_add_xyz(vec_add_xyz(self->position.v, self->speed.v), self->unk830.v);

    reset = 0;

    temp_a0 = vec_add(tmp, pcpyld_0b(pextlw_a0(self->unkA08)));

    floorResult = map_hit_line(temp_a0, vec_add(temp_a0, down), (s128 *) &floorHit, (s128 *) &normal, 7, (u32)(s32) self);
    if (floorResult == 2) {
        height = floorHit.f[1] - low_float(prot3w(downOffset));
        if (float_abs(height - self->position.f[1]) < 8.1f) {
            self->position.f[1] = height;
        }
        self->speed.f[1] = 0.0f;
        temp_f1 = self->unkA30;
        if (self->speed.f[1] < temp_f1) {
            self->unkA30 = (f32) (temp_f1 * 0.92f);
        }
    } else if (floorResult == 1) {
        self->position.f[1] = (f32) (self->position.f[1] + 2.0999997f);
    }
    temp_a0_2 = vec_add_xyz(self->position.v, self->speed.v);
    result = map_hit_line(temp_a0_2, vec_add(temp_a0_2, upOffset), (s128 *) &hit, (s128 *) &normal, 7, (u32)(s32) self);
    if (result != 1) {
        if (result == 2) {
            probe = vec_add(hit.v, vec_with_y(((s128) 0), -0.1f));

            tmp = probe;

            result = map_hit_line(tmp, vec_sub(tmp, upOffset), (s128 *) &otherHit, (s128 *) &normal, 7, (u32)(s32) self);
            self->speed.f[1] = 0.0f;
            if (result == 0) {
                self->position.f[1] = (f32) (low_float(prot3w(probe)) - low_float(prot3w(upOffset)));
            } else {
                goto block_11;
            }
        }
    } else {
    block_11:
        reset = 1;
    }
    if (reset != 0) {
        self->unk830.v = 0;
        self->speed.v = 0;
        self->carried.v = 0;
        self->position.v = (s128) self->unk850.v;
    }
}
