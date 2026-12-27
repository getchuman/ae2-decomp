#include "common.h"
#include "mmi.h"
#include "mmi_pair.h"
#include "vu0.h"
#include "matrix_axis.h"

typedef struct {
    s32 unknown;
    u8 *item;
    u8 pad[8];
    s128 pos, velocity, axis;
    f32 angle, spin;
} Motion;

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
void func_001DAC18(void *);
s128 func_00207D78(u8 *);
void func_00207D68(u8 *, s128);
void func_00208198(u8 *, void *);
void func_00208668(u8 *);
void func_002096A8(s32);
void func_002096B0(s32);
s32 func_00281290(s128, s128);
extern s128 D_00504E10, D_00504E20;

s32 func_001D9088(s32 unused, Motion *m) {
    s128 pos = m->pos;

    func_002096A8((s32)m->item);
    m->pos = vec_add(m->pos, m->velocity);
    if (func_001D3CE0(pos, m->pos, 0, 0, 1, 0) == 2) {
        /* Matching device: keep the two positive halves in the same
           register and form the negative Y component with neg.s. */
        register f32 half __asm__("$f0") = 0.5f;
        register f32 zero __asm__("$f1") = 0.0f;
        register f32 down __asm__("$f2");
        register s128 high __asm__("$4");
        register s128 low __asm__("$3");
        __asm__("" : "+f"(half), "+f"(zero));
        down = -half;
        high = pack_pair(half, zero);
        low = pack_pair(half, down);
        m->velocity = vec_mul(m->velocity, ppacwn(high, low));
        pos = vec_add(pos, m->velocity);
        m->pos = pos;
        if (low_float(prot3w(m->velocity)) < 0.1f) {
            func_001DAC18((void *)func_001F0DB8(0, pos, func_00207D78(m->item), D_00504E10, 0, 3, 0, 0));
            return 1;
        }
        if (vec_is_nonzero(m->axis)) {
            func_00281290(D_00504E20, pos);
            func_00208198(m->item, NULL);
            {
                /* The axis clear uses v0 after the matrix reset. */
                register s128 clear __asm__("$2") = 0;
                __asm__("" : "+r"(clear));
                m->axis = clear;
            }
        }
    }
    func_00207D68(m->item, m->pos);
    func_00208668(m->item);
    if (vec_is_nonzero(m->axis)) {
        matrix_push();
        matrix_identity();
        {
            /* Keep the float transfer and packed translation in v1 and v0. */
            f32 height = 4.0f;
            register f32 y __asm__("$3");
            register s128 up __asm__("$2");
            __asm__("" : "+f"(height));
            y = height;
            __asm__("" : "+r"(y));
            up = pcpyld_0b(pextlw_a0(y));
            __asm__("" : "+r"(up));
            matrix_translate(up);
        }
        matrix_rotate_axis(m->axis, m->angle);
        func_00208198(m->item, matrix_top());
        matrix_pop();
    }
    m->velocity = vec_sub(m->velocity, pcpyld_0b(pextlw_a0(0.1f)));
    m->angle += m->spin;
    func_002096B0((s32)m->item);
    return 0;
}
