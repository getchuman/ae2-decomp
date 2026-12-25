#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001E0140(s32, s32, s128);
s32 func_001FE5C0(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
void func_001FED60(s32);
s32 func_001FEE50(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
void func_002081F8(s32, s32);
void func_00208660(s32);
s32 func_001FEE58(s32) __attribute__((pure));
void func_00207D68(s32, s128);
void func_00207D88(s32, s128);
s32 func_00208480(s32, s128);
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

s32 func_0011F820(s32 arg0) {
    State now;
    State *at;
    s32 self = func_001FEE50(arg0);
    s32 state = func_001FEE58(arg0);
    s32 owner = func_001FE5C0(self);
    s32 body = func_001FE678(self);

    now = *(State *) func_001FEE58(arg0);
    at = &now;
    func_00207D68(body, mat_apply(now.mat, vec_unit_w()));
    func_00207D88(body, mat_apply(at->mat, vec_axis_z()));
    if (at->kind == 1) {
        func_00208480(body, D_004E70E0[0]);
    } else if (at->kind == 2) {
        func_00208480(body, D_004E70F0[0]);
    } else if (at->kind == 3) {
        func_00208480(body, D_004E7100[0]);
    } else {
        func_00208480(body, D_004E7110[0]);
    }
    func_00208660(body);
    func_002081F8(body, 0);
    func_001FED60(self);
    func_001E0140(body, owner, (s128) 0);
    M2C_FIELD(state, s32 *, 0) = at->kind;
    M2C_FIELD(state, f32 *, 4) = func_00207D80(body);
    return 1;
}
