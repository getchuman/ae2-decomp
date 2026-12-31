#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "mat_translate_value.h"

extern s128 D_004D7640, D_004D7650, D_004D7660;
void func_00345B88(int, void *);

/* Matching device: a union member overlaps every type, so its load stays behind the stores of the matrix. */
typedef union {
    f32 f;
    s32 w;
} Word;

typedef struct {float weight; int handle; u8 gap[24];} Slot;
#define S ((Slot *)((u8 *)obj + 0x410))[i]
#define M ((void *)0x70003210)

void func_00303A78(int id, void *obj) {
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
        mat_translate_value(M, p);
        if (i) {
            scale = S.weight * 0.2f + 1.0f;
            mat_scale(M, M, vec_set(scale, scale, scale, 1.0f));
        }
        func_00345B88(S.handle, M);
    }

    mat_translate_value(M, D_004D7640);
    func_00345B88(M2C_MEMBER(obj, Word *, 0x588).w, M);
    /* Matching device: the next two addresses are held in v1. */
    {
        void *out = M;
        register s128 *ptr __asm__("$3") = &D_004D7650;
        __asm__("" : : "r"(ptr));
        mat_translate_value(out, *ptr);
    }
    func_00345B88(M2C_MEMBER(obj, Word *, 0x58C).w, M);
    {
        void *out = M;
        register s128 *ptr __asm__("$3") = &D_004D7660;
        __asm__("" : : "r"(ptr));
        mat_translate_value(out, *ptr);
    }
    func_00345B88(M2C_MEMBER(obj, Word *, 0x590).w, M);
}
