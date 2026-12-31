#include "common.h"
#include "ground_origin.h"
#include "mmi.h"
#include "packed_halves.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 box;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s128 place;
    /* 0x20 */ s128 ground;
    /* 0x30 */ s32 mode;
    /* 0x34 */ s32 flags;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x124];
    /* 0x124 */ s32 unk124;
} Param;

extern s128 D_004E6140;
extern s128 D_004E6150;
extern s128 D_004E6160;
extern s128 D_004E6170;
extern s128 D_004E6180;
extern s128 D_004E6190;
extern f32 D_0053453C; /* how far down the ground is looked for */

void monkey_anim(s32, s128, s32, s32);
void monkey_banana_charmed(s32, s128, s128, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 func_001C6480(s128);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
void monkey_set_flags(s32, s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_marks(s32) __attribute__((pure));
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 func_00201CE8(s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s128 body_direction(s32) __attribute__((pure));
s32 func_002087A8(s32);
s128 boomerang_smell_position(void);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) monkey_get_profile(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) monkey_marks(owner)), unit_w()));
    }
    return 0;
}

/* (0, y, 0, 0). matching device: the packed operations write back into the vector they read. */
static inline s128 height(f32 y) {
    s128 v = (s128) 0;
    s128 low = pextlw(y, v);

    packed_upper_to(v, v);
    packed_join_to(v, v, low);
    return v;
}

/* The box under a point; the point of the ground is stored if the caller wants it. */
static inline s32 box_under(s32 boxes, s128 from, s128 *ground) {
    s128 hit;
    s128 normal;

    if (map_hit_line(from, vec_sub(from, height(D_0053453C)), (s32) &hit, (s32) &normal, 7, 0) == 2) {
#ifndef VERSION_SCPS_15025
        s128 at = hit;
#endif

        if (ground != NULL) {
            *ground = BY_VERSION(at, hit);
        }
        return region_find(boxes, BY_VERSION(at, hit));
    }
    return 0;
}

/* Whether something stands in a box. */
static inline s32 is_taken(s32 box) {
    s64 found[32];
    s32 count = map_find_hulls(func_00201CE8(box), 0.0f, 0x80, found, 32);
    s32 taken = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        s64 id = found[i];
        s32 state = func_001DB9E0((s32) id);

        if (state & 2) {
            return 0;
        }
        taken |= state & 1;
    }
    return taken;
}

/* Looks for the box under the camera. False if it is taken. */
static inline s32 find_box(s32 owner, s32 *box, s128 *place, s128 *ground) {
    s32 boxes;

    if (!is_seen(owner)) {
        return 0;
    }
    boxes = monkey_boxes(owner);
    *place = boomerang_smell_position();
    *box = box_under(boxes, *place, ground);
    if (*box != 0 && is_taken(*box)) {
        return 0;
    }
    return 1;
}

s32 monkey_base_shell_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        s32 mode = work->mode;
        s32 extra = 0;

        if (mode == 8) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E6140, 0, 0);
                func_001E32A8(model, 1);
            }
            mode = 1;
        } else if (work->flags & 4) {
            mode = 8;
            extra = 3;
        } else if (mode == 0) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E6150, 0, 0);
            }
            if (func_001E32C0(model) & 2) {
                mode = 6;
                extra = 1;
            } else if (find_box(owner, &work->box, &work->place, &work->ground)) {
                mode = 2;
                extra = 1;
            }
        } else if (mode == 1) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E6160, 0, 0);
                monkey_set_flags(owner, 1);
                work->flags |= 0x100;
            }
            if (func_001E32C0(model) & 8) {
                func_001E32C8(model, 8);
            }
            if (func_001E32C0(model) & 1) {
                monkey_set_flags(owner, 0);
                work->flags &= ~0x100;
                extra = 1;
                mode = 7;
            }
        } else if (mode == 6) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E6170, 0, 0);
                func_001FECA0(owner, D_004E6180);
                func_001E32A8(model, 1);
            }
            mode = 1;
        } else if (mode == 7) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E6190, 0, 0);
                func_001E32A8(model, 0);
            }
            mode = 0;
        }
        monkey_task_run(self, events | extra);
        if (monkey_task_has_child(self) == 0) {
            if (work->mode == 8) {
                work->flags &= ~4;
            } else if (work->mode == 2) {
                work->flags |= 0x20;
                monkey_task_set_step(self, step + 1);
                return monkey_base_shell_update(self, events);
            }
            work->mode = mode;
            return monkey_base_shell_update(self, events);
        }
        if (work->mode == 1) {
            func_001E0D18(sound, 3);
        } else if (work->mode == 6 || work->mode == 8) {
            func_001E0D18(sound, 4);
        }
    } else if (step == 1) {
        if (monkey_task_has_child(self) == 0) {
            body_set_place(mover, vec_add(body_place(mover), vec_scale(body_direction(mover), 5.0f)));
            {
                s128 at = body_place(monkey_model(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
            }
            monkey_banana_charmed(self, work->place, work->ground, work->box);
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_base_shell_update(self, events);
        }
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 0);
        }
        monkey_task_run(self, events);
    } else {
        return 3;
    }
    work->flags &= 0x121;
    return 1;
}
