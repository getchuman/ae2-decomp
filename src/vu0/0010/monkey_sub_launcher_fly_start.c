#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
typedef union { struct { s32 w[4]; } w; s128 q[1]; s32 i[4]; } Input;
extern s128 D_004E6430[];
extern s128 D_004E6440[];

s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
s32 effect_cont_new(s128, s128, s128, f32, s128);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);

s32 monkey_sub_launcher_fly_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 p;
    s128 pos;
    Input in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    p = monkey_model(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0x14) = 1;
    M2C_FIELD(work, s32 *, 0x1C) = 0;
    monkey_jump(arg0, *(s128 *) &in, M2C_FIELD(D_004E6430, AnyField *, 0).v, 0, 0x3C, 0, 30.0f);
    pos = body_place(p);
    M2C_FIELD(work, s32 *, 0x10) = effect_cont_new(D_004E6440[0], pos, vec_negate(body_direction(p)), 1.0f, 0);
    return 1;
}
