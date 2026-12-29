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

s32 func_00192278(s128, s128, s128, f32, s128);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
void *func_001FEE58(s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);
extern s128 D_004E6ED0[], D_004E6EE0[], D_004E6EF0[];

s32 func_0011E138(s32 self) {
    s32 task = func_001FEE50(self);
    Work *work = func_001FEE58(self);
    s32 actor = func_001FE678(task);
    Flags flags = *(Flags *) func_001FEE58(self);
    Flags *f = &flags;
    s128 pos = func_00207D60(actor);
    s128 dir = func_00207D78(actor);
    s128 size;
    s32 *a, *b;

    work->unk20.w[2] = func_00208480(actor, D_004E6ED0[0]);
    work->unk20.w[3] = func_00208700(actor, 0);
    func_00208588(actor, 0.0f);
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
    work->unk10.w[2] = func_00192278(size, pos, vec_axis_y(), 1.5f, 0);
    work->unk10.w[3] = func_001DABD0(0, D_004E6EF0[0], pos, dir);
    return 1;
}
