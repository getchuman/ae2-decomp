#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_001E0140(s32, s32, s128);
s32 monkey_get_profile(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
void monkey_trail_end(s32);
s32 monkey_task_owner(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
void func_002081F8(s32, s32);
void func_00208660(s32);
s32 func_001FEE58(s32) __attribute__((pure));
void body_set_place(s32, s128);
void body_set_direction(s32, s128);
s32 body_set_motion(s32, s128);
extern s128 D_004E70E0[];
extern s128 D_004E70F0[];
extern s128 D_004E7100[];
extern s128 D_004E7110[];
typedef struct {
    s32 kind;
    f32 speed;
    s32 pad[2];
    f32 mat[4][4];
} State;

s32 monkey_getyou1_start(s32 arg0) {
    State now;
    State *at;
    s32 self = monkey_task_owner(arg0);
    s32 state = func_001FEE58(arg0);
    s32 owner = monkey_get_profile(self);
    s32 body = monkey_model(self);

    now = *(State *) func_001FEE58(arg0);
    at = &now;
    body_set_place(body, mat_apply(now.mat, vec_unit_w()));
    body_set_direction(body, mat_apply(at->mat, vec_axis_z()));
    if (at->kind == 1) {
        body_set_motion(body, D_004E70E0[0]);
    } else if (at->kind == 2) {
        body_set_motion(body, D_004E70F0[0]);
    } else if (at->kind == 3) {
        body_set_motion(body, D_004E7100[0]);
    } else {
        body_set_motion(body, D_004E7110[0]);
    }
    func_00208660(body);
    func_002081F8(body, 0);
    monkey_trail_end(self);
    func_001E0140(body, owner, (s128) 0);
    M2C_FIELD(state, s32 *, 0) = at->kind;
    M2C_FIELD(state, f32 *, 4) = func_00207D80(body);
    return 1;
}
