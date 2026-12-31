#include "float_minmax.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"

s32 func_00185FF8(u8 *, s32, s32);
void func_00186158(u8 *, s32);
f32 func_001A2C40(f32);
void func_001C9178(Matrix *, f32);
s32 func_002C3208(void);

void func_00353748(u8 *actor, u8 *state) {
    Matrix rotation;
    VecUnion distance, dot;
    f32 dist, targetY, turn, currentY;
    s128 target, forward, direction;
    u8 *params = M2C_FIELD(actor, u8 **, 0x7210);
    turn = M2C_FIELD(params, f32 *, 0x54);
    target = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    distance.v = vec_distance(target, M2C_FIELD(actor, s128 *, 0x140));
    dist = distance.f[0];
    switch (M2C_FIELD(actor, s32 *, 0x7150)) {
    case 0:
    case 1:
        direction = M2C_FIELD(state, VecUnion *, 0x60).v = M2C_FIELD(actor, s128 *, 0x150);
        break;
    case 2:
    case 6:
        if (dist < M2C_FIELD(params, f32 *, 0x34)) {
            direction = vec_add(target, vec_with_y((s128) 0, (dist - M2C_FIELD(params, f32 *, 0x44)) * M2C_FIELD(params, f32 *, 0x48) + M2C_FIELD(params, f32 *, 0x4C)));
            direction = vec_sub(direction, M2C_FIELD(state, s128 *, 0xD0));
        } else {
            direction = vec_add(target, vec_with_y((s128) 0, (dist - M2C_FIELD(params, f32 *, 0x3C)) * M2C_FIELD(params, f32 *, 0x40) + M2C_FIELD(params, f32 *, 0x4C)));
            direction = vec_sub(direction, M2C_FIELD(state, s128 *, 0xD0));
        }
        break;
    default:
        direction = target;
        direction = vec_sub(direction, M2C_FIELD(state, s128 *, 0xD0));
        break;
    }
    direction = vec_normalize(direction);
    if (low_float(prot3w(direction)) > 0.5f) {
        direction = vec_with_y(direction, 0.5f);
    }
    if (low_float(prot3w(direction)) < -0.5f) {
        direction = vec_with_y(direction, -0.5f);
    }
    M2C_FIELD(state, VecUnion *, 0x70).v = vec_normalize(direction);
    direction = vec_normalize(vec_with_y(direction, 0.0f));
    forward = vec_normalize(vec_with_y(M2C_FIELD(state, s128 *, 0x60), 0.0f));
    dot.v = vec_dot(forward, direction);
    M2C_FIELD(state, f32 *, 0x50) = dot.f[0];
    if (func_001A2C40(turn * 0.15915494f) < M2C_FIELD(state, f32 *, 0x50)) {
        func_00186158(actor, 1);
    } else {
        if (low_float(prot3w(vec_cross(forward, direction))) > 0.0f) {
            func_001C9178(&rotation, turn * 0.15915494f);
            direction = mat_apply(&rotation, forward);
        } else {
            func_001C9178(&rotation, -turn * 0.15915494f);
            direction = mat_apply(&rotation, forward);
        }
        func_00185FF8(actor, 1, 0x2482);
    }

    targetY = low_float(prot3w(M2C_FIELD(state, s128 *, 0x70)));
    currentY = low_float(prot3w(M2C_FIELD(state, s128 *, 0x60)));
    if (targetY + 0.01f < currentY)
        currentY -= 0.01f;
    else if (currentY < targetY - 0.01f)
        currentY += 0.01f;
    else
        currentY = targetY;
    direction = vec_scale(direction, float_sqrt(1.0f - (currentY * currentY)));
    direction = vec_normalize(vec_with_y(direction, currentY));
    M2C_FIELD(state, VecUnion *, 0x60).v = direction;
}
