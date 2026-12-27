#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
/* Matching device: vec_set with registers fixed for the following matrix scale. */
static inline void scale_in_place(void *dst, f32 x, f32 y, f32 z, f32 w) {
    register void *to __asm__("$5");
    register void *from __asm__("$2");
    register s128 low __asm__("$3"), high __asm__("$4");

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    to = dst;
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    from = to;
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(low));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf5x\n\tvmuly.xyz $vf2,$vf2,$vf5y\n\tvmulz.xyz $vf3,$vf3,$vf5z");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}


void func_001D3118(s32, s128, s32, s32, u64);
s32 func_001DA978(s32);
void func_003376D0(s32, s32);
void func_00339AB0(s32, s32, s32, s32);

extern M2C_UNK D_00503330[];

s128 func_003371F8(s32 arg0, s32 arg1, s128 arg2) {
    s32 mode;
    func_003376D0(arg0, arg1);
    if (M2C_MEMBER(arg1, s32 *, 0x2C4) & 2) {
        func_00339AB0(arg0, arg1, 0, 0);
        return 0;
    }
    mode = 0x31;
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x08000000) {
        mode = 0x14;
    }
    func_00339AB0(arg0, arg1, !(M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x80) ? mode : 1, 0);
    if (M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x80) {
        mat_copy((void *)0x70003210, (void *)(arg1 + 0x130));
        scale_in_place((void *)0x70003210, 12.9999991f, 10.0f, 13.9999991f, 0.0f);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
        func_001D3118((s32) (void *)D_00503330, (s128) 0, 0x70003210, 0x10, (u32)func_001DA978(arg0));
    }
    return 0;
}
