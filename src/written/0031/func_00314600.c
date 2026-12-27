#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "object_scale.h"

void func_001C9178(s32, f32);
int func_001D3118(void *, s128, void *, int, u64);
extern u8 D_00503330[];

#define M ((void *)0x70003210)
#define R ((void *)0x70003250)
#define B ((void *)0x70003290)
#define TRANSLATION M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v

void func_00314600(void *obj) {
    if (M2C_MEMBER(obj, int *, 0xC0) == 5) {
        s128 pos = vec_with_y(M2C_MEMBER(obj, s128 *, 0x1A0), 15.0f);
        int table[2][2] = {{0x10000, 0x20000}, {0x40000, 0x80000}};
        int index = M2C_MEMBER(obj, int *, 0x88);

        /* Matching device: finish the table copy before translation and prepare the
           rotation matrix address before loading the angle. */
        {
            void *out = M;
            __asm__("" : "+r"(out));
            mat_translation(out, &pos);
        }
        __asm__("" : : : "memory");
        {
            int m = 0x70003250;
            __asm__("" : "+r"(m) : : "memory");
            func_001C9178(m, -M2C_MEMBER(obj, f32 *, 0x94));
        }
        mat_mul(M, M, R);
        /* Matching device: keep the scale vector in v1 and the destination in a1. */
        {
            register void *out __asm__("$5");
            register s128 v __asm__("$3");
            v = vec_set(35.0f, 30.0f, 10.0f, 0.0f);
            out = M;
            scale_in_place(out, v);
        }
        mat_copy(B, M);
        {
            void *m;
            s128 shifted;
            s128 v = color_set(0.5f, 0.0f, 0.0f, 1.0f);
            m = M;
            shifted = mat_apply(m, v);
            TRANSLATION = shifted;
        }
        func_001D3118(D_00503330, 0, M, table[index][0], 7);
        mat_copy(M, B);
        {
            void *m;
            s128 shifted;
            s128 v = color_set(-0.5f, 0.0f, 0.0f, 1.0f);
            m = M;
            shifted = mat_apply(m, v);
            TRANSLATION = shifted;
        }
        func_001D3118(D_00503330, 0, M, table[index][1], 7);
    }
}
