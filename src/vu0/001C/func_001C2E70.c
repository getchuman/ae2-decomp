#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "version.h"

extern s128 D_00501ED0;
void func_001C2D68(s32);
void body_set_direction(s32, s128);
void func_00208198(s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s64);
void body_set_place(s32, s128);
s32 body_set_motion(s32, s128);

/* The place on the ground below or above a point, in the field of 510 by 510 around the origin. The names are guesses. */
static inline void update_position(s32 arg0) {
    VecUnion hit;
    s128 at = vec_add(M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, s128 *, 0x90));
    s32 normal = arg0 + 0x70;
    f32 x, y, z;

    x = low_float(at);
    z = low_float(pcpyud_a0(at));
    y = low_float(prot3w(at));
    x += 255.0f;
    z += 255.0f;
    x = float_mod(x, 510.0f);
    z = float_mod(z, 510.0f);
    x -= 255.0f;
    z -= 255.0f;
    hit.v = vec_set(x, y, z, 1.0f);
    map_hit_line(vec_with_y_in_high(hit.v, 40.0f), vec_with_y_in_high(hit.v, -40.0f), (s32) &hit, normal, 7, 0);
    at = vec_with_y(at, low_float(prot3w(hit.v)));
    body_set_place(M2C_FIELD(arg0, s32 *, 0x40), at);
}

typedef struct {
    u8 pad[0x40];
    void *model;
    u8 reserved[0x14];
    s32 state, frame;
} Actor;

extern void func_002096A8(void *);
extern void func_002096B0(void *);
extern void func_001C2B20(Actor *);
extern s32 func_001C2BC0(Actor *, s128);
extern s64 func_001C3148(Actor *, s128);

s32 func_001C2E70(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        body_set_motion(M2C_FIELD(arg0, s32 *, 0x40), D_00501ED0);
        body_set_direction(M2C_FIELD(arg0, s32 *, 0x40), vec_axis_z());
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) < FRAMES(26)) {
        M2C_FIELD(arg0, s128 *, 0x60) = vec_add(M2C_FIELD(arg0, s128 *, 0x60), ppacw_a0(ppacw_0b(PER_FRAME(0x1.e66666p-1f))));
        update_position(arg0);
        func_001C2D68(arg0);
        return 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x5C) < FRAMES(74)) {
        update_position(arg0);
        return 0;
    }
    func_00208198(M2C_FIELD(arg0, s32 *, 0x40), 0);
    return 1;
}

/* Runs the steps until one of them has nothing more to do in this frame. */
static inline void advance(Actor *a, s128 pos) {
    s32 step;

    for (;;) {
        if (a->state == 0) {
            step = func_001C2BC0(a, pos);
        } else if (a->state == 1) {
            step = func_001C2E70((s32) a);
        } else {
            step = func_001C3148(a, pos);
        }
        if (step != 0) {
            a->frame = 0;
            a->state += step;
        } else {
            a->frame++;
            return;
        }
    }
}

void func_001C3350(Actor *a, s128 pos) {
    func_002096A8(a->model);
    func_001C2B20(a);
    advance(a, pos);
    func_002096B0(a->model);
}
