#ifndef FLOAT_MINMAX_H
#define FLOAT_MINMAX_H
#include "common.h"

/* matching device: the absolute value with abs.s in inline assembly. The compiler can produce abs.s by itself (fabsf), but then it
   loads the constant of a comparison before it. The game loads the constant after abs.s in 90 places and before it in 12, so the
   original probably did the same as here; that is an inference. It has to be volatile: without, as many drafts get worse as
   better (22 and 22), with it 47 get better and 12 worse. Use fabsf where that matches. func_001539B8 */
static inline f32 float_abs(f32 x) {
    __asm__ volatile("abs.s %0,%1" : "=f"(x) : "f"(x));
    return x;
}

/* matching device: the smaller or larger of two floats in one instruction; 213 functions contain min.s or max.s. The C compiler never
   uses them for a comparison, so inline assembly in the original is an inference. The <? and >? operators of g++ would also
   give them, but the game looks like C (docs/setup.md, "C, not C++"). */
static inline f32 float_min(f32 a, f32 b) {
    __asm__ volatile("min.s %0,%0,%1" : "=f"(a) : "f"(b), "0"(a));
    return a;
}
static inline f32 float_max(f32 a, f32 b) {
    __asm__ volatile("max.s %0,%0,%1" : "=f"(a) : "f"(b), "0"(a));
    return a;
}
/* x limited to low..high. A helper of its own: the game loads both limits before the first of the two instructions. func_001AD7C0 */
static inline f32 float_clamp(f32 x, f32 low, f32 high) {
    __asm__ volatile("max.s %0,%0,%1" : "=f"(x) : "f"(low), "0"(x));
    __asm__ volatile("min.s %0,%0,%1" : "=f"(x) : "f"(high), "0"(x));
    return x;
}

/* matching device: the remainder of x / n, with the sign of x. In 175 places the game has exactly these five instructions next to each
   other, with the result in a register of its own. The compiler never makes this from C: its cast to a whole number goes
   through a general register, and it puts two nop before div.s. So inline assembly in the original is an inference.
   It is volatile because 20 drafts get better with it and 3 worse. func_0033BE20, func_00272210 */
static inline f32 float_mod(f32 x, f32 n) {
    f32 r;

    __asm__ volatile("div.s %0,%1,%2\n\tcvt.w.s %0,%0\n\tcvt.s.w %0,%0\n\tmul.s %0,%0,%2\n\tsub.s %0,%1,%0"
            : "=&f"(r) : "f"(x), "f"(n));
    return r;
}

/* An angle brought into -pi..pi. func_002080D0 */
static inline f32 angle_wrap(f32 x) {
    if (x < 0.0f) {
        return float_mod(x - 3.1415926f, 6.2831851f) + 3.1415926f;
    }
    return float_mod(x + 3.1415926f, 6.2831851f) - 3.1415926f;
}

/* matching device: a square root with sqrt.s in inline assembly. The compiler puts two nop before its own sqrt.s and a check of the
   result with a call of sqrtf after it. 12 functions of the game have neither, so inline assembly in the original is an
   inference; ae3-decomp has a helper for it as well. func_0022DA00 */
static inline f32 float_sqrt(f32 x) {
    __asm__ volatile("sqrt.s %0,%1" : "=f"(x) : "f"(x));
    return x;
}

/* matching device: the same with the result in the register of x. The game has it where the square is not used afterwards.
   func_00232038, func_002311C8 */
static inline f32 float_sqrt_own(f32 x) {
    __asm__ volatile("sqrt.s %0,%0" : "+f"(x));
    return x;
}

/* The smaller or larger of two whole numbers. The compiler makes slt and movn from a comparison, never pminw; its built-in
   functions for these instructions add moves that the game does not have. In the 233 uses the 128-bit result is in a register
   of its own, and the result is not in the register of an operand. func_001C7BB0, func_002890A0 */
static inline s32 int_min(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=&r"(r), "=&r"(wide) : "r"(a), "r"(b));
    return r;
}
static inline s32 int_max(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=&r"(r), "=&r"(wide) : "r"(a), "r"(b));
    return r;
}
static inline s32 int_clamp(s32 x, s32 low, s32 high) {
    return int_min(int_max(x, low), high);
}

#endif
