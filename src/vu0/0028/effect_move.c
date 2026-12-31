#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "effect.h"
#include "vu0.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
Effect *effect_move(Effect *self, s128 pos) {
    s128 way;
    s32 i;

    if (self == 0 || self->state == 0) {
        return self;
    }
    if (self->emitters == 0) {
        return self;
    }
    way = vec_sub_xyz(pos, self->pos.v);
    for (i = 0; i < self->num_item; i++) {
        EffectEmitter *part = &self->emitters[i];

        if (part->pos_trace) {
            part->drift.v = vec_add_xyz(part->drift.v, way);
        }
    }
    self->pos.v = pos;
    return self;
}
