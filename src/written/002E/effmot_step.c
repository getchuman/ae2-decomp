#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

/* The state of an object that lets an effect run along with it. The names are guesses. */
typedef struct {
    s32 effect;
    s32 started;
} Running;
typedef struct {
    VecUnion place;
    u8 pad010[0x50];
    VecUnion way;
    u8 pad070[0x50];
    s32 shape;
    u8 pad0C4[0x1E0];
    s32 period;
    s32 count;
    u8 pad2AC[0x10];
    s32 mode;
    u8 pad2C0[4];
    s32 unk2C4;
    u8 pad2C8[4];
    s32 flags;
    u8 pad2D0[0x14];
    s32 step;
    u8 pad2E8[0xD8];
    VecUnion names[10];
    s128 owner;
    VecUnion unk470;
    VecUnion now, now_way;
    s32 known;
    u8 pad4A4[0xC];
    VecUnion last, before;
    Running running[5];
    s32 unk4F8;
    u8 pad4FC[0x24];
    VecUnion end;
    u8 pad530[0x20];
    VecUnion start;
    f32 whole, part;
    u8 pad568[8];
    VecUnion offset;
} Follower;

typedef struct {
    u8 pad0[0x210];
    s128 matrix[3];
    VecUnion place;
} Pad;
#define PAD ((Pad *) 0x70003000)

void func_001C9B50(s32, s128, s128, s128);
s32 object_find(s128);
s128 object_position(void *);
s128 object_direction(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
s32 effect_turn(s32, s128, f32);
void func_002EB3A8(s32, s32, s128, s32, s32, s32);
void func_002EB708(s32, s128, s128);
s128 object_param(s32, s32);
void func_00338F00(s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);

/* Sends a message with one value. */
static inline void send(s32 who, s32 message, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, message, value);
    script_end();
}

/* Asks for the matrix of a part. */
static inline void ask(s32 who, s128 name, VecUnion *to) {
    script_begin();
    script_push(name);
    script_push(script_int((s32) to));
    SCRIPT_RECEIVER(who)(who, 14, (s128) 0);
    script_end();
}

/* One frame of the effect. */
s128 effmot_step(s32 self, Follower *data) {
    s128 factor = (s128) 0;
    f32 part = 1.0f;
    s128 place, way, name;
    s32 target, flags, n, effect;
    VecUnion *now, *now_way;

    stage_object_step(self, (s32) data, 0);
    func_0033B558(self, (s32) data);
    func_0033BC40(self, (s32) data);
    if (func_0033BA90(self, (s32) data) & 0x1E) {
        return 0;
    }
    if (data->mode & 0x20) {
        switch (data->step) {
        case 0:
            data->step = 1;
            data->start.v = data->place.v;
            /* fall through */
        case 1:
            if (data->unk2C4 & 8) {
                part = data->part;
            } else {
                part = vec_x(vec_distance(data->start.v, data->place.v)) / data->whole;
                part += 0.5f;
                data->part = part;
            }
            data->place.v = data->end.v;
            break;
        }
    }
    if (!(data->mode & 0x10)) {
        VecUnion matrix[4];

        target = func_0033B780(object_find(data->owner));
        if (target == 0) {
            return 1;
        }
        place = object_position((void *) target);
        if (low_float(data->offset.v) != 0.0f || low_float(prot3w(data->offset.v)) != 0.0f || low_float(pcpyud_a0(data->offset.v)) != 0.0f) {
            way = object_direction(target);
            func_001C9B50(0x70003210, vec_normalize(vec_cross(way, vec_axis_y())), way, vec_axis_y());
            PAD->place.v = place;
            PAD->place.f[3] = 1.0f;
            place = mat_apply((void *) 0x70003210, data->offset.v);
        }
        if (data->known == 0) {
            data->known = 1;
            data->last.v = place;
        }
        data->before.v = data->last.v;
        data->last.v = place;
        way = vec_normalize(vec_sub(data->before.v, data->last.v));
        if (vec_is_nonzero(data->unk470.v)) {
            ask(func_001DA978(target), data->unk470.v, matrix);
            place = matrix[3].v;
        }
        flags = func_001DA8C8(target);
        if (data->shape != 0) {
            flags |= data->flags;
        }
    } else {
        target = self;
        place = data->place.v;
        way = data->way.v;
        flags = data->flags;
        if (low_float(data->offset.v) != 0.0f || low_float(prot3w(data->offset.v)) != 0.0f || low_float(pcpyud_a0(data->offset.v)) != 0.0f) {
            way = object_direction(self);
            func_001C9B50(0x70003210, vec_normalize(vec_cross(way, vec_axis_y())), way, vec_axis_y());
            PAD->place.v = place;
            PAD->place.f[3] = 1.0f;
            place = mat_apply((void *) 0x70003210, data->offset.v);
        }
    }
    if (flags & 0x1000000) {
        func_00338F00(self, (s32) data);
        send(func_001DA978(self), 2, (s128) 0);
    }
    if (data->flags & 0x1000000) {
        send(func_001DA978(self), 2, (s128) 0);
    }
    if (flags & 0x10000) {
        s32 word = 0;

        if (data->unk4F8 != 0) {
            word = (s32) vec_with_word_x((s128) 0, 1);
        }
        send(func_001DA978(self), 2, word);
    }
    data->now.v = place;
    if (vec_x(vec_length(way)) == 0.0f) {
        way = vec_axis_y();
    }
    data->now_way.v = way;
#define TRY(bit, k) if (flags & bit) { s128 one = data->names[k].v; if (vec_is_nonzero(one)) { name = one; n = k; goto found; } }
    TRY(0x80, 0)
    TRY(0x100, 1)
    TRY(0x8000, 4)
    TRY(0x10000, 5)
    TRY(0x80000, 6)
    TRY(0x200000, 8)
    TRY(0x800, 2)
    TRY(0x1000, 3)
    return 0;
found:
    effect = data->running[n].effect;
    now = &data->now;
    now_way = &data->now_way;
    if (!(data->mode & 0x20)) {
        if (func_001DA8C8(target) & 8) {
            part = low_float(prot3w(object_param(target, 1)));
        } else {
            part = 1.0f;
        }
        if (part == 0.0f) {
            part = 1.0f;
        }
        if (effect != 0 && part != 1.0f) {
            effect_turn(effect, now_way->v, part);
        }
    } else {
        if (effect != 0) {
            effect_turn(effect, now_way->v, part);
            factor = vec_set(1.0f, 1.0f, part, 1.0f);
        }
    }
    if (data->period != 0) {
        if (data->count++ > data->period) {
            data->count = 0;
            if (!(data->mode & 8)) {
                func_002EB3A8(self, (s32) data, name, (s32) now, (s32) now_way, n);
            } else if (random_below(2) != 0) {
                func_002EB3A8(self, (s32) data, name, (s32) now, (s32) now_way, n);
            }
        }
    } else if (data->running[n].started == 0 || effect == 0) {
        func_002EB3A8(self, (s32) data, name, (s32) now, (s32) now_way, n);
    }
    if (data->shape != 0) {
        func_002EB708((s32) data, now->v, factor);
    }
    return 0;
}
