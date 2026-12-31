#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "matrix_stack.h"
#include "objects/grenade.h"
void effect_cont_set_place(s32, s128);
void func_00192518(s32, s128);
f32 float_cos(f32);
void func_001B2B10(s128);
void func_001B9B30(s128, f32, f32);
s32 model_point_matrix(Matrix *, s32, s128);
s32 model_queue_add(s32);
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
void grenade_draw(s32 arg0, Grenade *self) {
    Matrix m, turn;
    s128 at;
    GrenadeConfig *config = self->config;
    s32 model;
    s32 shown;
    s128 *to;

    if (self->unk20 < 0x1E) {
        u32 alpha = (1.0f - float_clamp(float_cos((f32) self->unk20 * 1.0471974f - 1.5707963f), 0.0f, 1.0f) * 0.5f) * 255.0f;

        model = (s32) self + 0x80;
        M2C_FIELD(model, s32 *, 0x70) = 0xFF;
        M2C_FIELD(model, s32 *, 0x74) = alpha;
        M2C_FIELD(model, s32 *, 0x78) = 0x38;
        M2C_FIELD(model, s32 *, 0x4C) |= 0x4000;
    } else {
        model = (s32) self + 0x80;
    }
    matrix_push();
    matrix_identity();
    matrix_translate(self->unk30.v);
    to = (s128 *) &turn;
    func_001B2B10(self->unk60.v);
    mat_store_rotation(to);
    matrix_multiply_by((Matrix *) &turn);
    mat_copy((void *) ((s32) self + 0x80), matrix_top());
    matrix_pop();
    shown = (s32) self + 0x80;
    model_queue_add(shown);
    model_point_matrix(&m, shown, D_00512460[0]);
    at = mat_apply(&m, vec_unit_w());
    effect_cont_set_place(self->unk1C4, at);
    func_00192518(self->unk1C8, at);
    if (config->shadow_rad > 0.0f) {
        func_001B9B30(self->unk30.v, config->shadow_rad, 50.0f);
    }
}
