#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    u8 pad0[0x17];
    s8 active;
    u8 pad18[0xC8];
    Vector pos;
    u8 padF0[0x130];
} Part; /* size 0x220 */
typedef struct {
    u8 pad0[0x10];
    Vector pos;
    u8 pad20[0x34];
    s8 active;
    u8 pad55[0x6B];
    s16 count;
    Part *parts;
} Group;

Group *func_00281620(Group *self, s128 pos) {
    s128 way;
    s32 i;

    if (self == 0 || self->active == 0) {
        return self;
    }
    if (self->parts == 0) {
        return self;
    }
    way = vec_sub_xyz(pos, self->pos.v);
    for (i = 0; i < self->count; i++) {
        Part *part = &self->parts[i];

        if (part->active) {
            part->pos.v = vec_add_xyz(part->pos.v, way);
        }
    }
    self->pos.v = pos;
    return self;
}
