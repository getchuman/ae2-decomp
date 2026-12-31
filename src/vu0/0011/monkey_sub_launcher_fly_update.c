#include "common.h"
#include "version.h"
#include "ground.h"
#include "ground_origin.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
struct BoxNode;

typedef struct {
    /* 0x00 */ s128 goal;
    /* 0x10 */ s32 effect;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 frames;
    /* 0x1C */ s32 count;
} Work;

extern s128 D_004E6450;
extern s128 D_004E6460;

void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
void func_001E0D48(s32, s32);
s32 monkey_boxes(s32);
s32 monkey_box(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_marks(s32);
s64 monkey_id(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 func_00202818(s32, s128, s128, struct BoxNode **, s128 *);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s128 body_direction(s32);
s32 body_set_motion(s32, s128);
void body_hold_motion(s32, f32);
f32 body_motion_speed(s32);
void func_00208660(s32);
void func_00208668(s32);
s32 func_002087A8(s32);
s32 effect_make(s128, s128);
s32 player_first(void);

/* The object of a handle and the part of it. */
static inline s32 handle_object(s64 handle) {
    return handle;
}

static inline s32 handle_part(s64 handle) {
    return handle >> 32;
}

static inline s32 is_hero(s32 who) {
    return who == player_first();
}

/* matching device: the test as an inline function; in place it fills another delay slot. */
static inline s32 is_same(s64 handle, s64 other) {
    return handle_object(handle) == handle_object(other);
}

s32 monkey_sub_launcher_fly_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) monkey_marks(owner);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s64 id = monkey_id(owner);
    s128 at;
    s128 way;

    if (step == 0) {
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            s128 to;
            struct BoxNode *box;
            s32 reached;
            s128 normal;
            f32 length;

            at = body_place(mover);
            way = body_direction(mover);
            {
                s128 below = body_place(monkey_model(owner));

                below = ground_from(below, 35.0f);
                func_001FE640(owner, region_find(monkey_boxes(owner), below), 0);
            }
            to = vec_add(at, vec_scale(way, 30.0f));
            work->goal = to;
            to = func_00202818(monkey_box(owner), at, to, &box, &normal);
            reached = (s32) box;
            work->goal = to;
            func_001FE640(owner, reached, 0);
            length = 54.0f;
            work->frames = body_set_motion(mover, D_004E6450) - BY_VERSION(0, 54);
            func_00208660(mover);
            body_hold_motion(mover, length);
#ifndef VERSION_SCPS_15025
            work->frames -= length / body_motion_speed(mover);
#endif
            effect_cont_free(work->effect, 0);
            work->effect = 0;
            effect_make(D_004E6460, at);
            sound_play_at(0x71, at, 1.0f);
            monkey_task_set_step(self, step + 1);
            return monkey_sub_launcher_fly_update(self, events);
        } else {
            s64 found[0x20];
            s128 tip;
            s32 i, n;

            effect_cont_set_place(work->effect, body_place(mover));
            tip = mat_apply((void *) func_002087A8(joints[6]), unit_w());
            at = tip;
            way = mat_apply((void *) func_002087A8(joints[6]), vec_axis_y());
            n = map_find_hulls(at, 10.0f, 0x20, found, 0x20);
            for (i = 0; i < n; i++) {
                s32 who = handle_object(found[i]);
                s32 part = handle_part(found[i]);

                if (is_hero(who)) {
                    send_message_8(who, part, id, 0x16, 0x1000A, tip, way);
                } else if (!is_same(found[i], id)) {
                    send_message_8(who, part, id, 0xB, 0x1000A, tip, way);
                }
            }
        }
    } else if (step == 1) {
        work->count++;
        if (work->count < FRAMES(0x3C)) {
            s128 at = vec_lerp(body_place(mover), work->goal, 0.075f);

            body_set_place(mover, find_ground(at, 35.0f));
            func_00208668(mover);
        } else {
            work->unk14 = 0;
            work->count = 0;
            monkey_task_set_step(self, 2);
            return monkey_sub_launcher_fly_update(self, events);
        }
    } else if (step == 2) {
        work->count++;
        if (work->count > work->frames) {
            monkey_task_set_step(self, 3);
            return monkey_sub_launcher_fly_update(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D48(sound, 4);
    return 1;
}
