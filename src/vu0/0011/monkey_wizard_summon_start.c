#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 *first, *second;
} Flags;
typedef union {
    s128 v;
    f32 f[4];
    s32 w[4];
    s32 *p[4];
} Any;
typedef struct {
    s128 pos;
    Any unk10, unk20;
    s32 unk30;
} Work;

s32 effect_cont_new(s128, s128, s128, f32, s128);
s32 func_001DABD0(s128, s128, s128, s128);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
void *func_001FEE58(s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);
extern s128 D_004E6ED0[], D_004E6EE0[], D_004E6EF0[];

s32 monkey_wizard_summon_start(s32 self) {
    s32 task = monkey_task_owner(self);
    Work *work = func_001FEE58(self);
    s32 actor = monkey_model(task);
    Flags flags = *(Flags *) func_001FEE58(self);
    Flags *f = &flags;
    s128 pos = body_place(actor);
    s128 dir = body_direction(actor);
    s128 size;
    s32 *a, *b;

    work->unk20.w[2] = body_set_motion(actor, D_004E6ED0[0]);
    work->unk20.w[3] = func_00208700(actor, 0);
    body_set_motion_time(actor, 0.0f);
    work->pos = vec_add(vec_add(pos, vec_scale(dir, 10.0f)), vec_only_y(20.0f));
    a = f->first;
    work->unk20.p[0] = a;
    *a = 0;
    b = f->second;
    work->unk30 = 0;
    *b = 0;
    work->unk20.p[1] = b;
    work->unk10.f[0] = 0.0f;
    work->unk10.f[1] = 0.0f;
    size = D_004E6EE0[0];
    work->unk10.w[2] = effect_cont_new(size, pos, vec_axis_y(), 1.5f, 0);
    work->unk10.w[3] = func_001DABD0(0, D_004E6EF0[0], pos, dir);
    return 1;
}
