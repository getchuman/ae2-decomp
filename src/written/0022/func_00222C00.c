#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"
typedef struct { s64 d[8]; } Words16;
typedef void (*Draw)(s32, s32);
f32 float_cos(f32);
void mat_turn_x(Matrix *, f32);
void mat_turn_y(Matrix *, f32);
s32 func_00221FE0(void);
s32 func_00221FE8(s32, s32 *, s32);
void plamp_draw(s32, s32);
s32 motion_pose(s32);
s32 motion_length(s32);
s32 model_is_outside(s32, s128 *);
s32 model_queue_add(s32);
extern s32 D_00516B10[], D_00535328;
/* The point that the VU0 program of model_is_outside leaves in $vf13. */
static inline s128 clip_point(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(r));
    return r;
}


void func_00222C00(s32 arg0) {
    Matrix turn, tilt, m, out, flat;
    s32 item = func_00221FE8(arg0, D_00516B10, BY_VERSION(0x37C, 0x379));
    /* Match the halfword loads around the two drawing passes. */
    s32 flag;
    s32 other;
    Draw draw;

    if (func_00221FE0() != 0) {
        return;
    }
    M2C_FIELD(item, s32 *, 0x280) += 1;
    M2C_FIELD(item, f32 *, 0x48) += PER_FRAME(M2C_FIELD(item, f32 *, 0x2D0));
    if ((f32) (motion_length(M2C_FIELD(item, s32 *, 0x40)) - 1) < M2C_FIELD(item, f32 *, 0x48)) {
        M2C_FIELD(item, f32 *, 0x48) = 0.0f;
        M2C_FIELD(item, s16 *, 0x2F4) = 1;
    }
    if (M2C_FIELD(item, u16 *, 0x3C0) == 0) {
        return;
    }
    if (M2C_FIELD(item, u16 *, 0x2F8) == 0) {
        mat_set_scale(&m, 1.0f);
        /* Finish the translation stores before testing the rotation flag. */
        M2C_FIELD(&m, volatile f32 *, 0x30) = M2C_FIELD(item, f32 *, 0x2C0);
        M2C_FIELD(&m, volatile f32 *, 0x34) = M2C_FIELD(item, f32 *, 0x2C4);
        M2C_FIELD(&m, volatile f32 *, 0x38) = M2C_FIELD(item, f32 *, 0x2C8);
        if (M2C_FIELD(item, volatile u16 *, 0x2F2) == 1) {
            mat_turn_x(&turn, M2C_FIELD(item, f32 *, 0x2A0) - 1.5707963f);
        } else {
            mat_turn_x(&turn, M2C_FIELD(item, f32 *, 0x2A0));
        }
        mat_turn_y(&tilt, M2C_FIELD(item, f32 *, 0x2A4));
        mat_mul(&turn, &turn, &m);
        mat_mul((void *)0x70003210, &tilt, &turn);
        mat_scale((void *)0x70003210, (void *)0x70003210, vec_set(M2C_FIELD(item, f32 *, 0x2B0), M2C_FIELD(item, f32 *, 0x2B4), M2C_FIELD(item, f32 *, 0x2B8), 0.0f));
        flag = M2C_FIELD(item, u16 *, 0x2F6);
        if (flag == 1) {
            mat_scale(&flat, (void *)0x70003210, vec_set(1.0f, 0.0f, 1.0f, 0.0f));
            M2C_FIELD(&flat, s32 *, 0x14) = 0;
            M2C_FIELD(&flat, f32 *, 0x10) = 2.0f * float_cos(4.6076684f);
            M2C_FIELD(&flat, f32 *, 0x18) = 2.0f * float_cos(3.0368722f);
        }
        mat_set_scale(&out, 1.0f);
        M2C_FIELD(&out, f32 *, 0x30) = M2C_FIELD(item, f32 *, 0x290);
        M2C_FIELD(&out, f32 *, 0x34) = M2C_FIELD(item, f32 *, 0x294);
        M2C_FIELD(&out, f32 *, 0x38) = M2C_FIELD(item, f32 *, 0x298);
        mat_mul((void *)item, &out, (void *)0x70003210);
    } else {
        *(Words16 *) item = *(Words16 *) (item + 0x300);
    }
    if (M2C_FIELD(item, u16 *, 0x340) == 1) {
        M2C_FIELD(item, s32 *, 0x4C) = 0x19;
    } else {
        M2C_FIELD(item, s32 *, 0x4C) = 1;
    }
    motion_pose(item);
    D_00535328 = arg0;
    draw = M2C_FIELD(item, Draw *, 0x368);
    if (draw != 0) {
        draw(item, M2C_FIELD(item, s32 *, 0x370));
    }
    D_00535328 = 0;
    M2C_FIELD(item, s32 *, 0x4C) = 6;
    motion_pose(item);
    D_00535328 = arg0;
    draw = M2C_FIELD(item, Draw *, 0x36C);
    if (draw != 0) {
        draw(item, M2C_FIELD(item, s32 *, 0x370));
    }
    flag = M2C_FIELD(item, u16 *, 0x2F0);
    D_00535328 = 0;
    if (flag == 1) {
        M2C_FIELD(item, s32 *, 0x4C) = 0xB00;
    } else {
        M2C_FIELD(item, s32 *, 0x4C) = 0;
    }
    if (model_is_outside(M2C_FIELD(item, s32 *, 0x44), (s128 *)item) != 0) {
        return;
    }
    if (7000.0f < low_float(pcpyud_a0(clip_point()))) {
        return;
    }
    if (M2C_FIELD(item, u16 *, 0x3C2) == 1 && M2C_FIELD(item, s32 *, 0x280) >= 3) {
        model_queue_add(item);
    }
    if (M2C_FIELD(item, u16 *, 0x2F6) == 1) {
        M2C_FIELD(item, f32 *, 0x188) = M2C_FIELD(item, f32 *, 0x48);
        mat_mul((void *)0x70003210, &out, &flat);
        mat_copy((void *)(item + 0x140), (void *)0x70003210);
        other = item + 0x140;
        M2C_FIELD(item, s32 *, 0x18C) = 7;
        motion_pose(other);
        if (M2C_FIELD(item, u16 *, 0x2F0) == 1) {
            M2C_FIELD(item, s32 *, 0x18C) = 0xB00;
        } else {
            M2C_FIELD(item, s32 *, 0x18C) = 0;
        }
        if (M2C_FIELD(item, u16 *, 0x3C2) == 1 && M2C_FIELD(item, s32 *, 0x280) >= 3) {
            model_queue_add(other);
        }
    }
    if (M2C_FIELD(item, s32 *, 0x374) != -1) {
        plamp_draw(M2C_FIELD(item, s32 *, 0x374), item + 0x380);
    }
}
