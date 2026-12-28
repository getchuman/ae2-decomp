#include "common.h"
#include "mmi.h"

u64 func_0034BF38(s32);

/* A float's unbiased exponent and sign, before complementing negative
 * inputs. The tied constraint transfers the raw float word to a GPR.
 * SLL by zero sign-extends that low word, like low_word() for a vector.
 * The original uses the EE's trapping SUB, where GCC emits SUBU for C
 * subtraction. The extracted byte minus 127 is always in range.
 * Matching devices: keep the sign calculation live through SUB and
 * separate the shift from the load of the exponent bias. */
#define EXPONENT(n, value, bits, sign, bias) do { \
    (value) = (f32)(n); \
    __asm__("" : "=r"(bits) : "0"(value)); \
    __asm__("sll %0,%1,0" : "=r"(sign) : "r"(bits)); \
    (bits) = (u32)(bits) << 1; \
    __asm__ volatile(""); \
    (bias) = 127; \
    (sign) >>= 31; \
    (bits) = (u32)(bits) >> 24; \
    __asm__("sub %0,%0,%1" : "+r"(bits) : "r"(bias), "r"(sign)); \
} while (0)

/* Apply TEX1's L shift and signed K offset to the two exponents.
 * Matching devices: pins and empty constraints preserve the order of
 * the two conversions and the overlap with TEX1 field extraction. */
s128 func_0034D2A0(s32 index, s32 width, s32 height)
{
    register s32 w __asm__("$16") = width;
    register s32 h __asm__("$17") = height;
    register s32 x __asm__("$3");
    register s32 y __asm__("$4");
    register s32 signX __asm__("$8");
    register s32 signY __asm__("$7");
    s32 biasY;
    register s32 biasX __asm__("$9");
    register u64 tex1 __asm__("$2") = func_0034BF38(index);
    register u64 l __asm__("$5") = tex1 >> 19;
    f32 fy;
    register f32 fx __asm__("$f1");
    s32 k;
    s32 shift;
    s128 packed;
    s32 zero;
    s128 upper;
    s32 inverse;

    tex1 <<= 20;
    __asm__("" : "+r"(h) : "r"(tex1), "r"(l));
    EXPONENT(h, fy, y, signY, biasY);
    __asm__("" : "+r"(w) : "r"(y));
    EXPONENT(w, fx, x, signX, biasX);
    __asm__("" : "+r"(y), "+r"(l), "+r"(tex1) : "r"(x));

    inverse = ~y;
    __asm__ volatile("");
    __asm__("" : "+r"(inverse) : "r"(inverse));
    shift = (s32)(l & 3);
    __asm__("" : "+r"(signY) : "r"(shift));
    y = signY ? inverse : y;
    k = (s64)tex1 >> 52;
    __asm__("" : "+r"(x) : "r"(shift));
    inverse = ~x;
    k >>= 4;
    y = (u32)y << shift;
    __asm__("" : "+r"(y) : "r"(x));
    x = signX ? inverse : x;
    y += k;
    __asm__("" : "+r"(k) : "r"(x));
    x = (u32)x << shift;
    y += 4;
    x += k;

    packed = ppacw(y,x);
    zero = 0;
    upper = ppacw(zero,zero);
    return ppacwn(upper,packed);
}
