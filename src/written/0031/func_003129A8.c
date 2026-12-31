#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void mat_from_angles(s32, s128);
void func_001DBA28(s32, s32);

void func_003129A8(s32 arg0, s128 arg1, s128 arg2) {
    s128 offset;
    s128 scale;
    s32 flags;

    scale = M2C_MEMBER(arg0, s128 *, 0x420);
    {
        /* Matching device: mat_translation from vu0.h with arg1 used directly
           as a memory operand. Taking its address prevents the final tail call. */
        s128 *m = (void *)0x70003210;
        s128 x, y, z, w;

        __asm__ volatile("vmr32.xyzw $vf1,$vf0");
        __asm__ volatile("lqc2 $vf2,%0" : : "m"(arg1));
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
    mat_from_angles(0x70003250, arg2);
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
    if ((M2C_MEMBER(arg0, f32 *, 0x3E0) != 0.0f)) {
        if ((M2C_MEMBER(arg0, s32 *, 0x2BC) & 0x10)) {
            scale = vec_scale(scale, M2C_MEMBER(arg0, f32 *, 0x3E8));
        }
    }
    mat_scale((void *)0x70003210, (void *)0x70003210, scale);
    flags = M2C_MEMBER(arg0, s32 *, 0x2C0);
    if (flags & 3) {
        if (flags & 1) {
            offset = vec_set(0.0f, 0.0f, 0.5f, 1.0f);
        } else {
            offset = vec_set(0.0f, 0.5f, 0.0f, 1.0f);
        }
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = mat_apply((void *)0x70003210, offset);
    }
    func_001DBA28(M2C_MEMBER(arg0, s32 *, 0xC0), 0x70003210);
}
