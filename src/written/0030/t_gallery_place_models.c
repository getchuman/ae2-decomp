#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_004D7640, D_004D7650, D_004D7660;
void arr_set_matrix(int, void *);

/* Matching device: a union member overlaps every type, so its load stays behind the stores of the matrix. */
typedef union {
    f32 f;
    s32 w;
} Word;

typedef struct {float weight; int handle; u8 gap[24];} Slot;
#define S ((Slot *)((u8 *)obj + 0x410))[i]
#define M ((void *)0x70003210)

/* mat_translate_value of mat_translate_value.h with the target as s128 *: with void * it is copied, and its address comes too late */
static inline void place_at(s128 *m, s128 v) {
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(v));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2] = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1] = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0] = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3] = w;
}

void t_gallery_place_models(int id, void *obj) {
    int i;

    for (i = 0; i < 12; i++) {
        float scale;
        s128 p;

        if (i == 9) continue;
        if (i == 10) continue;
        if (S.handle < 0) continue;
        p = M2C_MEMBER(&S, s128 *, 0x190);
        p = vec_with_z(p, low_float(pcpyud_a0(p)) - S.weight * 1.9999999f);
        if (i == 0)
            p = M2C_MEMBER(obj, s128 *, 0x5A0);
        if (i == 1)
            p = vec_set(-5.0f, 19.30005f, 100.0f, 1.0f);
        place_at(M, p);
        if (i) {
            scale = S.weight * 0.2f + 1.0f;
            mat_scale(M, M, vec_set(scale, scale, scale, 1.0f));
        }
        arr_set_matrix(S.handle, M);
    }

    place_at(M, D_004D7640);
    arr_set_matrix(M2C_MEMBER(obj, Word *, 0x588).w, M);
    place_at(M, D_004D7650);
    arr_set_matrix(M2C_MEMBER(obj, Word *, 0x58C).w, M);
    place_at(M, D_004D7660);
    arr_set_matrix(M2C_MEMBER(obj, Word *, 0x590).w, M);
}
