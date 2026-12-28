#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_scale_from_float.h"

typedef struct { f32 a, b; s32 c; s32 id[3]; s32 u[2]; s128 at[3]; } State;
extern State D_005DF420;

void func_0028FF80(s32 arg0, s32 arg1) {
    s128 offset;
    /* Named registers preserve the allocation around the VU0 operations. */
    register s128 direction __asm__("$3");
    s128 factors;
    s128 position;
    s32 index;
    s8 kind;

    position = M2C_MEMBER(arg0, s128 *, 0x20);
    matrix_push();
    matrix_identity();
    if (M2C_MEMBER(arg0, s8 *, 0xF) == 1) {
        register f32 timer __asm__("$f4") = (f32) M2C_MEMBER(arg0, s32 *, 0x78);
        timer = ((1.0f - (timer * 0.016666666f)) * 1.4999999f) + 0.1f;
        position = vec_add(position, vec_scale(vec_random_box(), timer));
    }
    matrix_translate(position);
    matrix_rotate_y(M2C_MEMBER(arg0, f32 *, 0x70));
    if (M2C_MEMBER(arg0, s8 *, 0xF) == 2) {
        direction = vec_sub(position, M2C_MEMBER(arg0, s128 *, 0x30));
        {
            register f32 length __asm__("$f1") = vec_x(vec_length(M2C_MEMBER(arg0, s128 *, 0x40)));
            register f32 ratio __asm__("$f2") = length * 0.16666668f;
            register f32 add __asm__("$f1") = 0.4f;
            f32 size = ((1.0f - ratio) * 1.5f) + add;
            matrix_scale_from_float(size);
        }
        if (vec_x(vec_length(direction)) != 0.0f) {
            offset = vec_only_y(2.9999998f);
            matrix_translate(offset);
            offset = vec_normalize(direction);
            matrix_align(offset);
            matrix_rotate_x(-1.5707963f);
            offset = vec_only_y(-2.9999998f);
            matrix_translate(offset);
        }
    }
    kind = M2C_MEMBER(arg0, s8 *, 0xA);
    if (kind < 3) {
        matrix_scale(D_005DF420.b + 10.0f);
        index = M2C_MEMBER(arg0, s32 *, 0x7C);
        if (D_005DF420.id[index] > 0) {
            factors = D_005DF420.at[index];
            {
                register s32 z __asm__("$4") = low_word(factors);
                register s128 high __asm__("$2") = pcpyud(factors, factors);
                factors = pcpyld(prot3w(pextlw(z, high)), factors);
            }
            matrix_scale_vec(factors);
        }
    } else if (kind == 0xA) {
        matrix_scale(0.85f);
    } else {
        matrix_scale(0.6f);
    }
    mat_copy((void *)arg1, matrix_top());
    matrix_pop();
}
