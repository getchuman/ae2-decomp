#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "mat_translate_value.h"

extern s128 D_004D7640, D_004D7650, D_004D7660;
void func_00345B88(int, void *);

typedef struct {float weight; int handle; u8 gap[24];} Slot;
#define S ((Slot *)((u8 *)obj + 0x410))[i]
#define M ((void *)0x70003210)

void func_00303A78(int id, void *obj) {
    int i;
    s128 point, a, b, c;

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
        point = p;
        mat_translate_value(M, point);
        if (i) {
            scale = S.weight * 0.2f + 1.0f;
            mat_scale(M, M, vec_set(scale, scale, scale, 1.0f));
        }
        func_00345B88(S.handle, M);
    }

    /* Matching device: keep position pointers in v1 and finish each translation before
       passing the matrix address and loading the corresponding handle. */
    {
        register s128 *ptr __asm__("$3") = &D_004D7640;
        a = *ptr;
        mat_translate_value(M, a);
    }
    {
        void *m;
        __asm__("" : : : "memory");
        m = M;
        __asm__("" : "+r"(m) : : "memory");
        func_00345B88(M2C_MEMBER(obj, int *, 0x588), m);
    }
    {
        void *out = M;
        register s128 *ptr __asm__("$3") = &D_004D7650;
        __asm__("" : : "r"(ptr));
        b = *ptr;
        mat_translate_value(out, b);
    }
    {
        void *m;
        __asm__("" : : : "memory");
        m = M;
        __asm__("" : "+r"(m) : : "memory");
        func_00345B88(M2C_MEMBER(obj, int *, 0x58C), m);
    }
    {
        void *out = M;
        register s128 *ptr __asm__("$3") = &D_004D7660;
        __asm__("" : : "r"(ptr));
        c = *ptr;
        mat_translate_value(out, c);
    }
    {
        void *m;
        __asm__("" : : : "memory");
        m = M;
        __asm__("" : "+r"(m) : : "memory");
        func_00345B88(M2C_MEMBER(obj, int *, 0x590), m);
    }
}
