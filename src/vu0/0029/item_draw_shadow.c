#include "common.h"
#include "float_minmax.h"
#include "ground.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[8];
    s8 unk8;
    u8 pad9[7];
    s8 unk10;
    u8 pad11[0xF];
    VecUnion position;
    u8 pad30[0x20];
    VecUnion normal;
    u8 pad60[8];
    f32 size, ground;
} Shadow;

void func_001B9958(s128 *, f32, f32);

/* As vec_with_y, but the upper half is copied by an instruction that names v once: that decides the registers here. */
static inline s128 vec_put_y(s128 v, f32 y) {
    s128 low, high;

    low = pextlw(y, v);
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

/* Draws the shadow of something on the ground below it. */
void item_draw_shadow(Shadow *shadow) {
    s128 matrix[4];
    s128 hit, normal;
    f32 strength;

    if (shadow->unk10 != 0) {
        return;
    }
    if (shadow->unk8 == 1) {
        if (map_hit_line(shadow->position.v, vec_sub(shadow->position.v, vec_only_y(50.0f)), (s32) &hit, (s32) &normal, 7, 0) == 2) {
            shadow->ground = low_float(prot3w(hit));
            shadow->normal.v = normal;
        }
    }
    if (shadow->position.f[1] - shadow->ground > 50.0f) {
        return;
    }
    if (shadow->normal.f[1] < 0.333f) {
        return;
    }
    matrix[0] = vec_only_x(1.0f);
    matrix[1] = vec_with_w(shadow->normal.v, 0.0f);
    matrix[2] = vec_normalize(vec_cross(matrix[0], matrix[1]));
    matrix[3] = vec_with_w(vec_put_y(shadow->position.v, shadow->ground), 1.0f);
    strength = float_clamp(1.0f - (shadow->position.f[1] - shadow->ground) * 0.02f, 0.2f, 0.6f);
    func_001B9958(matrix, shadow->size * (strength + 0.4f), strength);
}
