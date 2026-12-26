#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0_step.h"

void func_001923B0(s32, s128);
void func_001923C0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
void func_001F8C58(s32);
s32 func_002812C0(s128, s128, s128, f32);

static inline void effect(s128 dir, s128 at, s128 name) {
    if (vec_is_nonzero(name)) {
        func_002812C0(name, at, dir, 1.0f);
    }
}

s32 func_001F9118(s32 arg0, s32 obj) {
    s128 point;
    s128 normal;
    s128 at;
    s32 result;
    s32 id;
    s32 kind = M2C_FIELD(obj, s32 *, 0);

    if (--M2C_FIELD(obj, s32 *, 0x20) < 0) {
        return 1;
    }
    M2C_FIELD(obj, s128 *, 0x40) = M2C_FIELD(obj, s128 *, 0x30);
    M2C_FIELD(obj, s128 *, 0x30) = vec_add(M2C_FIELD(obj, s128 *, 0x30), M2C_FIELD(obj, s128 *, 0x50));
    M2C_FIELD(obj, s128 *, 0x50) = vec_add(M2C_FIELD(obj, s128 *, 0x50), M2C_FIELD(obj, s128 *, 0x70));
    M2C_FIELD(obj, s128 *, 0x60) = vec_normalize(M2C_FIELD(obj, s128 *, 0x50));
    result = func_001D3CE0(M2C_FIELD(obj, s128 *, 0x40), M2C_FIELD(obj, s128 *, 0x30), &point, &normal, 3, 0);
    if (result == 2) {
        f32 scale = -2.0f * vec_x(vec_dot(normal, M2C_FIELD(obj, s128 *, 0x50)));
        s128 direction = normal;
        M2C_FIELD(obj, s128 *, 0x50) = vec_add(M2C_FIELD(obj, s128 *, 0x50), vec_scale(direction, scale));
        M2C_FIELD(obj, s128 *, 0x50) = vec_scale(M2C_FIELD(obj, s128 *, 0x50), M2C_FIELD(kind, f32 *, 0x60));
        M2C_FIELD(obj, s32 *, 0x24) = 0;
        if (vec_x(vec_length(M2C_FIELD(obj, s128 *, 0x50))) < 0.5f) {
            M2C_FIELD(obj, s32 *, 0x20) = 0;
            /* Matching device: reload the hit point separately on the resting path. */
            M2C_FIELD(obj, s128 *, 0x30) = *(volatile s128 *)&point;
        } else {
            M2C_FIELD(obj, s128 *, 0x30) = vec_add_step(point, M2C_FIELD(obj, s128 *, 0x50));
            func_001F8C58(obj);
            direction = normal;
        }
        effect(direction, M2C_FIELD(obj, s128 *, 0x30), M2C_FIELD(kind, s128 *, 0xB0));
        at = M2C_FIELD(obj, s128 *, 0x30);
        id = func_001B7E98(M2C_FIELD(kind, s128 *, 0xF0));
        if (id >= 0) {
            func_001B7A88(id, at, 1.0f);
        }
    } else if (result == 1) {
        M2C_FIELD(obj, s32 *, 0x20) = 0;
        M2C_FIELD(obj, s128 *, 0x30) = M2C_FIELD(obj, s128 *, 0x40);
    }
    func_001923B0(M2C_FIELD(obj, s32 *, 0x244), M2C_FIELD(obj, s128 *, 0x30));
    func_001923C0(M2C_FIELD(obj, s32 *, 0x244), vec_negate(M2C_FIELD(obj, s128 *, 0x60)));
    mat_mul((void *)(obj + 0x80), (void *)(obj + 0x80), (void *)(obj + 0xC0));
    M2C_FIELD(obj, f32 *, 0x148) += 1.0f;
    if (M2C_FIELD(obj, f32 *, 0x148) >= M2C_FIELD(obj, s32 *, 0x240)) {
        M2C_FIELD(obj, f32 *, 0x148) = 0.0f;
    }
    return 0;
}
