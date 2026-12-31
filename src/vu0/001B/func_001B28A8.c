#include "common.h"

/* The shortest turn from one direction to another, both of length 1, as a quaternion: with d = the dot product, w is
   sqrt((1 + d) / 2) and the rest is the cross product / (2 w). The three registers are kept on the VU0 stack meanwhile.
   Where one block of assembly ends and the next begins is an inference. */
s128 func_001B28A8(s128 from, s128 to) {
    s128 result;
    f32 scale;
    f32 half_root = 0.70710677f;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)\n\tvsqd.xyzw $vf2,(--$vi14)\n\tvsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1\n\tqmtc2 %1,$vf2" : : "r"(from), "r"(to));
    /* vf1 = the cross product, vf2.w = 1 + d */
    __asm__ volatile("vmul.xyz $vf3,$vf1,$vf2\n\t"
                     "vopmula.xyz ACC,$vf1,$vf2\n\t"
                     "vopmsub.xyz $vf1,$vf2,$vf1\n\t"
                     "vmula.w ACC,$vf0,$vf0\n\t"
                     "vmaddax.w ACC,$vf0,$vf3x\n\t"
                     "vmadday.w ACC,$vf0,$vf3y\n\t"
                     "vmaddz.w $vf2,$vf0,$vf3z");
    __asm__ volatile("mtsab $0,0xC");
    __asm__ volatile("ctc2 %0,$vi21\n\tvsqrt Q,$vf2w" : : "r"(half_root));
    __asm__ volatile("qmfc2 %0,$vf2\n\tqfsrv %0,$0,%0" : "=r"(result));
    __asm__ volatile("vmuli.w $vf1,$vf0,I");
    __asm__("mtc1 %1,%0" : "=f"(scale) : "r"(result));
    __asm__ volatile("rsqrt.s %0,%1,%0" : "+f"(scale) : "f"(half_root));
    __asm__ volatile("vwaitq\n\t"
                     "vmulq.w $vf1,$vf1,Q\n\t"
                     "qmtc2 %0,$vf3\n\t"
                     "vmulx.xyz $vf1,$vf1,$vf3x" : : "r"(scale));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)\n\tvlqi.xyzw $vf2,($vi14++)\n\tvlqi.xyzw $vf1,($vi14++)");
    return result;
}
