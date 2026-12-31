#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "version.h"

s32 map_hit_line(s128, s128, s32, s32, s32, u64);

void func_002B3318(Player *self) {
    u8 sp[0x20] __attribute__((aligned(16)));
    s128 var_a2;
    s32 temp_v0;
    s32 temp_v1;

    if (self->air == 0) {
        var_a2 = self->position.v;
    } else {
        var_a2 = self->jump_from.v;
    }
    var_a2 = vec_add(var_a2, vec_scale(self->direction.v, 13.9999991f));
    if (map_hit_line(var_a2, vec_add(var_a2, vec_set(0.0f, -20.0f, 0.0f, 0.0f)), (s32) sp, (s32) (sp + 0x10), 7, (u32)(s32) self) == 0) {
        self->unkFE4 = int_min(self->unkFE4 + 4, FRAMES(0x5A));
    } else if (self->air == 0) {
        temp_v1 = self->unkFE4;
        if (temp_v1 != 0 && self->unk869 == 0) {
            self->unkFE4 = temp_v1 - 1;
        }
    }
    temp_v0 = self->unkFE8;
    if (temp_v0 != 0) {
        self->unkFE4 = 0;
        self->unkFE8 = temp_v0 - 1;
    }
}
