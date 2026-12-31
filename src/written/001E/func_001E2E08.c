#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 unk0;
    f32 distance;
    s32 kind;
    s32 padC;
    VecUnion place;
    u8 pad20[0x10];
} Target;

typedef struct {
    u8 pad00[0xC];
    f32 range;
    u64 owner;
    u8 pad18[8];
} Query;

typedef struct {
    u8 pad00[0x130];
    f32 reach;
} Settings;

typedef struct {
    Settings *settings;
    s32 unk4;
    s32 *parts;
    f32 ranges[9];
    Query query;
    Target targets[4];
    Target *best;
    s32 count;
    u8 pad118[0x50];
    s32 mode;
} Finder;

s32 func_001C6450(Query *, s128, s128, s128);
s32 func_002087A8(s32);
s32 player_vehicle(void);

/* The names are guesses. */
static inline void prepare(Query *query, f32 range) {
    s32 owner;
    u64 handle;

    query->range = range;
    owner = player_vehicle();
    if (owner != 0) {
        handle = (u32) owner;
    } else {
        handle = 0;
    }
    query->owner = handle;
}

Target *func_001E2E08(Finder *self, s128 to) {
    s128 from;
    Target *target;
    s32 i;
    Query *query;

    if (self->best->distance < self->settings->reach) {
        return self->best;
    }
    if (self->mode == 7) {
        return NULL;
    }
    from = mat_apply((void *) func_002087A8(self->parts[0]), vec_unit_w());
    target = self->targets;
    for (i = 0; i < self->count; i++, target++) {
        query = &self->query;
        prepare(&self->query, self->ranges[target->kind]);
        if (func_001C6450(query, from, to, target->place.v)) {
            return target;
        }
    }
    return NULL;
}
