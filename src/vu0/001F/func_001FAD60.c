#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "matrix_stack.h"
void func_001923B0(s32, s128);
void func_00192518(s32, s128);
f32 func_001A2C40(f32);
void func_001B2B10(s128);
void func_001B9B30(s128, f32, f32);
s32 func_00348628(Matrix *, s32, s128);
s32 func_00348A68(s32);
extern s128 D_00512460[];

static inline void matrix_multiply_by(Matrix *m) {
    vu0_save_8();
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3"
                     : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}
void func_001FAD60(s32 arg0, s32 arg1) {
    Matrix m, turn;
    s128 at;
    s32 item = M2C_FIELD(arg1, s32 *, 0);
    s32 model;
    s32 shown;
    s128 *to;

    if (M2C_FIELD(arg1, s32 *, 0x20) < 0x1E) {
        u32 alpha = (1.0f - float_clamp(func_001A2C40((f32) M2C_FIELD(arg1, s32 *, 0x20) * 1.0471974f - 1.5707963f), 0.0f, 1.0f) * 0.5f) * 255.0f;

        model = arg1 + 0x80;
        M2C_FIELD(model, s32 *, 0x70) = 0xFF;
        M2C_FIELD(model, s32 *, 0x74) = alpha;
        M2C_FIELD(model, s32 *, 0x78) = 0x38;
        M2C_FIELD(model, s32 *, 0x4C) |= 0x4000;
    } else {
        model = arg1 + 0x80;
    }
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x30));
    to = (s128 *) &turn;
    func_001B2B10(M2C_FIELD(arg1, s128 *, 0x60));
    mat_store_rotation(to);
    matrix_multiply_by((Matrix *) &turn);
    mat_copy((void *) (arg1 + 0x80), matrix_top());
    matrix_pop();
    shown = arg1 + 0x80;
    func_00348A68(shown);
    func_00348628(&m, shown, D_00512460[0]);
    at = mat_apply(&m, vec_unit_w());
    func_001923B0(M2C_FIELD(arg1, s32 *, 0x1C4), at);
    func_00192518(M2C_FIELD(arg1, s32 *, 0x1C8), at);
    if (M2C_FIELD(item, f32 *, 0x30) > 0.0f) {
        func_001B9B30(M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(item, f32 *, 0x30), 50.0f);
    }
}
