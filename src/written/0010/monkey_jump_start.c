#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "angles.h"
#include "version.h"

typedef struct {
    s32 name[4];
    s32 to[4];
    s32 a, b;
    f32 c;
    s32 d;
} Params;

typedef struct {
    s128 unk0, unk10, unk20;
    s32 unk30;
    f32 unk34, unk38;
    s32 unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58;
} Work;

s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
void *func_001FEE58(s32) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));
f32 func_00207D80(s32);
s32 body_play_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);

s32 monkey_jump_start(s32 arg) {
    union {
        Params words;
        s128 vectors[3];
    } block;
    VecUnion length;
    s32 self = monkey_task_owner(arg);
    Work *work = func_001FEE58(arg);
    s32 body = monkey_model(self);
    s128 way, from, to, aim;
    s32 a, b, d;
    f32 c;
    f32 part, half;
    s32 total;

    block.words = *(Params *)func_001FEE58(arg);
    from = body_place(body);
    a = block.words.a;
    work->unk0 = from;
#ifdef VERSION_SCES_50885
    to = block.vectors[0];
    work->unk10 = to;
    work->unk44 = FRAMES_DOWN(a);
    b = FRAMES_DOWN(block.words.b);
    c = block.words.c;
    aim = block.vectors[1];
    work->unk30 = b;
    work->unk34 = c;
    d = block.words.d;
#else
    work->unk44 = a;
    to = block.vectors[0];
    b = block.words.b;
    c = block.words.c;
    work->unk10 = to;
    work->unk30 = b;
    d = block.words.d;
    work->unk34 = c;
    aim = block.vectors[1];
#endif
    work->unk58 = d;
    work->unk40 = body_play_motion(body, aim);
    body_set_motion_time(body, work->unk44);
    work->unk48 = func_00208700(body, 0);
    work->unk4C = func_00208700(body, 1);
    work->unk50 = func_00208700(body, 2);
    part = float_sqrt((low_float(prot3w(work->unk0)) + work->unk34 - low_float(prot3w(work->unk10))) / work->unk34);
    half = work->unk30 * 0.5f;
    total = part * half + half;
    work->unk3C = total - (work->unk50 - work->unk48);
    way = vec_drop_y(vec_sub(work->unk10, work->unk0));
    work->unk20 = vec_scale(way, 1.0f / total);
    length.v = vec_length(way);
    if (length.f[0] > 1.0f) {
        work->unk38 = angle_zx(low_float(pcpyud_a0(way)), low_float(way));
    } else {
        work->unk38 = func_00207D80(body);
    }
    work->unk54 = 1;
    return 1;
}
