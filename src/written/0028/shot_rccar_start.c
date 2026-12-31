#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void mat_turn_x(s32, f32);
void mat_turn_z(s32, f32);
s32 camera_set_motion(s32, s32, s32, f32);
s32 func_00270418(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void shot_set_motion(s32, s32, s32, s32, s32, f32);
s32 shot_find(s32);
s32 model_find(s128);

extern M2C_UNK D_004D19F0[];
extern M2C_UNK D_004D1A00[];
extern M2C_UNK D_004D1A10[];
extern M2C_UNK D_0051E740[];
extern s8 D_0053665C;
extern M2C_UNK D_005DBFA0[];
extern M2C_UNK D_005DBFE0[];

static inline void shot_set_motion_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5) {
        shot_set_motion(a0, a1, a2, a3, a4, a5);
}
static inline s32 shot_find_inline(s32 a0) {
        return shot_find(a0);
}
static inline s32 model_find_inline(s128 a0) {
        return model_find(a0);
}

void shot_rccar_start(s32 arg0, s128 arg1) {
    s32 i;
    s128 position;
    s128 scaled;
    f32 factor;

    M2C_MEMBER(arg0, s32 *, 0x20C) = model_find_inline(M2C_MEMBER((void *) D_004D19F0, s128 *, 0));
    shot_set_motion_inline(arg0, (s32) D_004D1A00, 0, 1, 0, 1.0f);
    mat_turn_x(0x70003210, (random_unit() - 0.5f) * 2.7925263f);
    mat_turn_z(0x70003250, (random_unit() - 0.5f) * 2.7925263f);
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    M2C_MEMBER((void *) 0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER((u32) arg0, s128 *, 0x330);
    for (i = 0; i < 4; i++) {
        position = mat_apply((void *) 0x70003210, M2C_MEMBER((0x10 * i) + ((s32) D_004D1A10), s128 *, 0));
        M2C_MEMBER((0x10 * i) + ((void *) D_005DBFA0), s128 *, 0) = position;
        M2C_MEMBER(((s32) D_005DBFE0) + (i * 0x10), s128 *, 0) = (s128) 0;
        factor = random_unit() - 0.2f;
        M2C_MEMBER((i * 0x10) + ((s32) D_005DBFE0), f32 *, 4) = factor * (-0.89999992f);
    }

    scaled = vec_scale(arg1, 0.2f);

    M2C_FIELD(arg0, f32 *, 0x2F0) = 0.5f;
    M2C_MEMBER(arg0, s128 *, 0x3F0) = vec_with_y(scaled, 0.0f);
    D_0053665C = 1;
    effect_make_turned(M2C_MEMBER((void *) D_0051E740, s128 *, 0), vec_add(M2C_MEMBER(arg0, s128 *, 0x330), pcpyld(pcpyud((s128) 0, (s128) 0), pextlw(-1.9999999f, (s128) 0))), (s128) 0, 1.0f);
    if (func_00270418(-2) == 0) {
        camera_set_motion(-2, 1, shot_find_inline(6), 0.0f);
    }
}
