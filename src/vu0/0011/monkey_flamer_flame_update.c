#include "common.h"
#include "angles.h"
#include "float_minmax.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s32 beam;         /* 0x00 */
    s32 flash;        /* 0x04 */
    s32 limit;        /* 0x08 */
    u8 padC[4];
    s32 count;        /* 0x10 */
} Work;

/* What a blow carries; func_001AD330 clears it. */
typedef struct {
    s128 unk0;
    s128 place;       /* 0x10 */
    u8 pad20[0x20];
    s32 kind;         /* 0x40 */
    u8 pad44[0xC];
} Blow;

typedef struct {
    u8 pad0[0x10];
    s128 place;       /* 0x10 */
} Hero;

extern s128 D_004E6BF0;
extern s128 D_004E6C00;
extern s128 D_004E6C10;
extern s128 D_004E6C20;
extern s128 D_004E6C30;

void monkey_anim(s32, s128, s32, s32);
s128 monkey_flamer_flame_way(s128);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
s8 func_00192390(s32, s128, s128, f32);
s32 func_00192458(s32, s128, f32);
void sound_source_free(s32);
f32 float_cos(f32); /* the cosine */
void func_001AD330(void *, s128, s32, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
void func_001E0D18(s32, s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32);
s64 monkey_id(s32) __attribute__((pure));
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
void func_00207E68(s32, f32);
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);
s32 player_first(void);


/* An angle brought nearer to another one, by at most a given step. */
static inline f32 angle_approach(f32 from, f32 to, f32 step) {
    f32 way = angle_wrap(to - from);

    if (way > 0.0f) {
        if (fabsf(way) < step) {
            return to;
        }
        return from + step;
    }
    if (way < 0.0f) {
        if (fabsf(way) < step) {
            return to;
        }
        return from - step;
    }
    return from;
}

s32 monkey_flamer_flame_update(s32 self, s32 events) {
    s64 hits[32];
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) monkey_marks(owner);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s64 id = monkey_id(owner);

    if ((events & 2) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        work->limit = body_set_motion(mover, D_004E6BF0);
        work->count = 0;
        monkey_task_set_step(self, 1);
        return monkey_flamer_flame_update(self, events);
    } else if (step == 1) {
        work->count++;
        if (work->count == work->limit) {
            work->count = 0;
            work->limit = 240;
            monkey_task_set_step(self, 2);
            return monkey_flamer_flame_update(self, events);
        }
        if (work->count == work->limit - 8) {
            s128 from = mat_apply((void *) func_002087A8(joints[3]), unit_w());
            s128 way = monkey_flamer_flame_way(mat_apply((void *) func_002087A8(joints[3]), vec_axis_z()));

            work->beam = effect_cont_new(D_004E6C00, from, way, 1.0f, (s128) 0);
            work->flash = func_00192458(0x23F7, from, 1.0f);
        }
    } else if (step == 2) {
        s128 from;
        s128 start;
        s128 way;
        s128 goal;
        s32 count;
        s32 i;
        f32 now;
        f32 angle;
        s128 to_goal;

        work->count++;
        if (work->count == work->limit) {
            monkey_task_set_step(self, 3);
            return monkey_flamer_flame_update(self, events);
        }
        from = mat_apply((void *) func_002087A8(joints[3]), unit_w());
        start = from;
        way = monkey_flamer_flame_way(mat_apply((void *) func_002087A8(joints[3]), vec_axis_z()));
        goal = ((Hero *) player_first())->place;
        func_00192390(work->beam, start, way, 1.0f);
        count = func_001D3608(start, vec_add(start, vec_scale(way, 30.0f)), 0.0f, 0x20, hits, 32);
        if (count != 0) {
            Blow blow;

            func_001AD330(&blow, (s128) 0, 0, 0);
            blow.kind = 12;
            blow.place = from;
            for (i = 0; i < count; i++) {
                s64 hit = hits[i];

                if ((s32) hit != (s32) id) {
                    send_message_8((s32) hit, hit >> 32, (s32) &blow, 0x16, 0x10005, from, way);
                }
            }
        }
        now = func_00207D80(mover);
        to_goal = vec_sub(goal, body_place(mover));
        angle = angle_zx(low_float(pcpyud_a0(to_goal)), low_float(to_goal));
        func_00207E68(mover, angle_approach(now, angle, (float_cos(PER_FRAME(work->count * 0.17f) - 1.5707963f) * 0.4f + 0.6f) * PER_FRAME(0.075f)));
        if (fabsf(angle_wrap(now - angle)) < 0.3f) {
            body_set_motion(mover, D_004E6C10);
        } else {
            body_set_motion(mover, D_004E6C20);
        }
    } else if (step == 3) {
        if (monkey_task_has_child(self) == 0) {
            monkey_anim(self, D_004E6C30, 0, 0);
            effect_cont_free(work->beam, 0);
            work->beam = 0;
            sound_source_free(work->flash);
            work->flash = 0;
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, 4);
            return monkey_flamer_flame_update(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D18(sound, 4);
    return 1;
}
