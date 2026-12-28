#include "ee_sqrt.h"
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

/* Matching device: use the project vector operations with fixed output registers.
 * The y clamp preserves MMI order. Empty constraints separate the two
 * comparisons and release the saved heading before the final store. */
static inline s128 normalize_target(s128 a) {
    s128 r_;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1\n\tvaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvrsqrt Q,$vf0w,$vf13x\n\tvaddx.w $vf1,$vf1,$vf0x\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_) : : "$2");
    return r_;
}

#define set_y(v, y) ({ \
    register s128 high __asm__("$2"); \
    register s128 low __asm__("$3"); \
    __asm__ volatile("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y)); \
    __asm__ volatile("pcpyud %0,%1,%1" : "=r"(high) : "r"(v)); \
    pcpyld(high, low); \
})
#define flat_y(v, y) ({ \
    register s128 high __asm__("$2"); \
    register s128 low __asm__("$3"); \
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y)); \
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v)); \
    pcpyld(high, low); \
})

void func_00353748(u8 *actor, u8 *state) {
    Matrix rotation;
    VecUnion distance, dot;
    float dist;
    f32 targetY;
    f32 turn;
    f32 currentY;

    s128 target;
    register s128 forward __asm__("$17");
    register s128 initial __asm__("$2");
    s128 previous;
    register s128 direction __asm__("$16");
    s128 heading;
    s128 delta;
    s128 rotated;
    s32 mode;
    void *params;

    params = M2C_FIELD(actor, void **, 0x7210);
    turn = M2C_FIELD(params, f32 *, 0x54);
    target = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    distance.v = vec_distance(target, M2C_FIELD(actor, s128 *, 0x140));
    dist = distance.f[0];
    mode = M2C_FIELD(actor, s32 *, 0x7150);
    if (mode == 2) {
        goto block_10;
    }
    if (mode >= 3) {
        goto block_7;
    }
    if (mode >= 0) {
        goto block_4;
    }
    goto block_16;
block_4:
    initial = M2C_FIELD(actor, s128 *, 0x150);
    M2C_FIELD(state, VecUnion *, 0x60).v = initial;
    direction = initial;
    goto block_18;
block_7:
    if (mode == 6) {
        goto block_10;
    }
    goto block_16;
block_10:
    if (dist < M2C_FIELD(params, f32 *, 0x34)) {
        goto block_12;
    }
    goto block_14;
block_12:
    delta = vec_add(target, vec_with_y((s128) 0, ((dist - M2C_FIELD(params, f32 *, 0x44)) * M2C_FIELD(params, f32 *, 0x48)) + M2C_FIELD(params, f32 *, 0x4C)));
    delta = vec_sub(delta, M2C_FIELD(state, s128 *, 0xD0));
    goto block_17;
block_14:
    delta = vec_add(target, vec_with_y((s128) 0, ((dist - M2C_FIELD(params, f32 *, 0x3C)) * M2C_FIELD(params, f32 *, 0x40)) + M2C_FIELD(params, f32 *, 0x4C)));
    delta = vec_sub(delta, M2C_FIELD(state, s128 *, 0xD0));
    goto block_17;
block_16:
    delta = target;
    delta = vec_sub(delta, M2C_FIELD(state, s128 *, 0xD0));
block_17:
    direction = delta;
block_18:
    direction = vec_normalize(direction);
    __asm__("" : "+r"(direction));
    rotated = prot3w(direction);
    if (low_float(rotated) > 0.5f) {
        direction = set_y(direction, 0.5f);
        rotated = prot3w(direction);
    }
    __asm__("" : "+r"(rotated));
    if (low_float(rotated) < -0.5f)
        direction = set_y(direction, -0.5f);

    M2C_FIELD(state, VecUnion *, 0x70).v = normalize_target(direction);
    heading = vec_normalize(flat_y(direction, 0.0f));
    previous = M2C_FIELD(state, s128 *, 0x60);
    forward = vec_normalize(vec_with_y(previous, 0.0f));
    dot.v = vec_dot(forward, heading);
    M2C_FIELD(state, f32 *, 0x50) = dot.f[0];
    if (func_001A2C40(turn * 0.15915494f) < M2C_FIELD(state, f32 *, 0x50)) {
        func_00186158(actor, 1);
    } else {
        if (low_float(prot3w(vec_cross(forward, heading))) > 0.0f) {
            func_001C9178(&rotation, turn * 0.15915494f);
            heading = mat_apply(&rotation, forward);
        } else {
            func_001C9178(&rotation, -turn * 0.15915494f);
            heading = mat_apply(&rotation, forward);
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
    heading = vec_scale(heading, ee_sqrt(1.0f - (currentY * currentY)));
    direction = vec_normalize(vec_with_y(heading, currentY));
    __asm__("" : "+r"(direction));
    __asm__("" ::: "$17");
    M2C_FIELD(state, VecUnion *, 0x60).v = direction;
    return;
}
