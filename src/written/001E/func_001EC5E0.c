#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground_origin.h"
#include "matrix_axis.h"
#include "mat_apply_in_place.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_001E7200(s32);
s32 func_001E7218(s32);
s32 func_001E7228(s32);
s32 func_001E7328(s32);
void func_001E73E0(s32, Matrix *, Matrix *);
s32 func_001E74B0(s32);
s32 func_001E74B8(s32);
void func_001E74C0(s32, s32);
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
s128 func_00207D78(s32);
void func_00208668(s32);
s32 func_00281290(s128, s128);
extern s128 D_00511CD0;

/* matrix_translate with the transfer of the vector as a statement of its own. */
static inline void matrix_move(s128 v) {
    vu0_save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0");
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(v));
    __asm__ volatile("vmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0\n\tvmr32.xyzw $vf1,$vf2");
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

s32 func_001EC5E0(s32 obj) {
    s32 w;
    s32 data, state, body, frame;
    s128 final;

    w = func_001E7540(obj, 4);
    data = func_001E7200(obj);
    state = func_001E74B0(obj);
    body = func_001E7328(obj);

    if (state == 0) {
        s32 owner, flags, out;
        s128 dir;
        s128 target;
        s128 pos;
        s128 tmp;
        s128 side;

        func_001E7228(obj);
        owner = func_001E7218(obj);
        func_001E74C0(obj, 0x100);
        flags = func_001E74B8(obj);
        dir = func_00207D78(body);
        if (flags & 2) {
            matrix_push();
            matrix_identity();
            matrix_rotate_y(1.5707963f);
            tmp = mat_apply_in_place(matrix_top(), dir);
            matrix_pop();
        } else {
            matrix_push();
            matrix_identity();
            matrix_rotate_y(-1.5707963f);
            tmp = mat_apply_in_place(matrix_top(), dir);
            matrix_pop();
        }

        side = tmp;

        pos = func_00207D60(body);
        M2C_FIELD(w, s128 *, 0) = ground_from(pos, 35.0f);
        target = vec_add(M2C_FIELD(w, s128 *, 0), vec_scale(side, 15.0f));

        M2C_FIELD(w, s128 *, 0x10) = target;
        {
            s128 hit, normal;
            out = w + 0x30;
            pos = func_00202818(owner, M2C_FIELD(w, s128 *, 0), target, out ? out : (s32)&hit, (s32)&normal);
        }
        M2C_FIELD(w, s128 *, 0x10) = ground_from(pos, 35.0f);
        M2C_FIELD(w, s128 *, 0x20) = vec_random_xz();
        M2C_FIELD(w, s32 *, 0x34) = 1;
        return func_001E7548(obj);
    }
    frame = M2C_FIELD(w, s32 *, 0x34);
    if (frame < 40) {
        f32 t = frame * 0.025f;
        f32 rem = 1.0f - t;
        f32 height;
        s128 pos;

        rem = rem * rem;
        rem = 1.0f - rem * rem;
        pos = vec_lerp(M2C_FIELD(w, s128 *, 0), M2C_FIELD(w, s128 *, 0x10), rem);
        /* Parabolic height peaks at 15 halfway through the move. */
        height = (t - 0.5f) * 2.0f;
        height = (1.0f - height * height) * 15.0f;
        pos = vec_add(pos, vec_only_y(height));
        func_00207D68(body, pos);
        matrix_push();
        matrix_identity();
        rem = 1.0f - t;
        rem *= rem;
        matrix_rotate_axis(M2C_FIELD(w, s128 *, 0x20), rem * 34.557515f + 3.1415926f);
        matrix_move(vec_only_y(M2C_FIELD(data, f32 *, 0x54) * -6.0f));
        func_001E73E0(obj, matrix_top(), NULL);
        matrix_pop();
        func_00208668(body);
        M2C_FIELD(w, s32 *, 0x34)++;
    } else {
        final = func_00207D60(body);
        func_00281290(D_00511CD0, final);
        func_001B7A88(0x2526, final, 1.0f);
        return func_001E76C0(obj);
    }
    return 0;
}
