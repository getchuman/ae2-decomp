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

s32 func_001D9088(s32 unused, Motion *m) {
    s128 pos = m->pos;

    func_002096A8((s32)m->item);
    m->pos = vec_add(m->pos, m->velocity);
    if (func_001D3CE0(pos, m->pos, 0, 0, 1, 0) == 2) {
        /* Matching device: keep the two positive halves in the same register
           and form the negative Y component with neg.s. */
        f32 half = 0.5f;
        f32 zero = 0.0f;
        f32 down;
        s128 high;
        s128 low;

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
                s128 clear = 0;

                m->axis = clear;
            }
        }
    }
    func_00207D68(m->item, m->pos);
    func_00208668(m->item);
    if (vec_is_nonzero(m->axis)) {
        matrix_push();
        matrix_identity();
        matrix_move(vec_only_y(4.0f));
        matrix_rotate_axis(m->axis, m->angle);
        func_00208198(m->item, matrix_top());
        matrix_pop();
    }
    m->velocity = vec_sub(m->velocity, pcpyld_0b(pextlw_a0(0.1f)));
    m->angle += m->spin;
    func_002096B0((s32)m->item);
    return 0;
}
