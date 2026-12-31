#include "asm.h"

/* Cosine and arctangent as polynomials in single precision. Both take and return a float in the way of C functions ($f12, $f0).

   That they were written in assembly is an inference from four things: they use madda.s and madd.s, which the compiler does
   not use, on registers it would not choose; the same constant is loaded twice in a row; 0.0 is loaded as li.s gives it; and
   behind a branch the slot is left empty although an instruction would fit.

   madda.s and mula.s keep their sum in the accumulator (ACC) of the FPU: mula.s ACC = a * b, madda.s ACC = ACC + a * b,
   madd.s d = ACC + a * b. */

/* f32 func_001A2C40(f32 angle): the cosine.
   The angle is taken without its sign, brought into 0..2 pi and then into 0..pi/2; $f3 is the sign of that quarter.
   With s = -x * x: cos x = 1 + s/2! + s^2/4! + s^3/6! + s^4/8! + s^5/10! */
LEAF(func_001A2C40)
    mov.s   $f4, $f12
    abs.s   $f4, $f4
    li.s    $f10, 6.28318548            /* 2 pi */
    li.s    $f11, 0.159154937           /* 1 / (2 pi) */
    mul.s   $f1, $f4, $f11
    cvt.w.s $f1, $f1
    cvt.s.w $f1, $f1
    mul.s   $f1, $f1, $f10
    sub.s   $f4, $f4, $f1               /* the rest after whole turns */
    li.s    $f11, 4.71238899            /* 3/2 pi */
    li.s    $f12, 3.14159274            /* pi */
    li.s    $f13, 1.57079637            /* pi/2 */
    c.le.s  $f4, $f11
    bc1t    1f
     nop
    sub.s   $f4, $f10, $f4
    li.s    $f2, 1.0
    li.s    $f3, 1.0
    b       4f
     nop
1:  c.le.s  $f4, $f12
    bc1t    2f
     nop
    sub.s   $f4, $f4, $f12
    li.s    $f2, -1.0
    li.s    $f3, -1.0
    b       4f
     nop
2:  c.le.s  $f4, $f13
    bc1t    3f
     nop
    sub.s   $f4, $f12, $f4
    li.s    $f2, -1.0
    li.s    $f3, -1.0
    b       4f
     nop
3:  li.s    $f2, 1.0
    li.s    $f3, 1.0
4:  li.s    $f10, 0.5                   /* 1/2! */
    li.s    $f11, 0.0416666679          /* 1/4! */
    li.s    $f12, 0.00138888892         /* 1/6! */
    li.s    $f13, 2.48015876e-05        /* 1/8! */
    li.s    $f14, 2.755732e-07          /* 1/10! */
    neg.s   $f1, $f4
    mul.s   $f1, $f1, $f4               /* s */
    mul.s   $f2, $f2, $f1
    mula.s  $f2, $f10
    mul.s   $f2, $f2, $f1
    madda.s $f2, $f11
    mul.s   $f2, $f2, $f1
    madda.s $f2, $f12
    mul.s   $f2, $f2, $f1
    madda.s $f2, $f13
    mul.s   $f2, $f2, $f1
    madd.s  $f5, $f2, $f14
    add.s   $f5, $f5, $f3
    jr      ra
     mov.s  $f0, $f5
END(func_001A2C40)

/* f32 func_001A2D50(f32 x): the arctangent.
   With s = -x * x: atan x = x + x * (s/3 + s^2/5 + s^3/7 + s^4/9), which is used directly up to 0.1. Otherwise
   atan |x| = pi/4 + 2 * atan u with y = (|x| - 1) / (|x| + 1), u = y / (1 + sqrt(1 + y * y)). $f9 is the sign. */
LEAF(func_001A2D50)
    mov.s   $f2, $f12
    abs.s   $f8, $f2
    li.s    $f0, 0.100000001
    c.lt.s  $f0, $f8
    bc1t    1f
     nop
    li.s    $f10, 0.333333343
    li.s    $f11, 0.200000003
    li.s    $f12, 0.142857149
    li.s    $f13, 0.111111112
    mov.s   $f0, $f2
    mul.s   $f1, $f0, $f2
    neg.s   $f1, $f1
    mul.s   $f0, $f0, $f1
    mula.s  $f0, $f10
    mul.s   $f0, $f0, $f1
    madda.s $f0, $f11
    mul.s   $f0, $f0, $f1
    madda.s $f0, $f12
    mul.s   $f0, $f0, $f1
    madd.s  $f0, $f0, $f13
    b       3f
     add.s  $f2, $f0, $f2
1:  li.s    $f0, 0.0
    li.s    $f9, 1.0
    c.le.s  $f0, $f2
    bc1t    2f
     nop
    neg.s   $f9, $f9
2:  li.s    $f0, 1.0
    sub.s   $f1, $f8, $f0
    add.s   $f8, $f8, $f0
    div.s   $f8, $f1, $f8               /* y */
    mul.s   $f1, $f8, $f8
    add.s   $f1, $f1, $f0
    sqrt.s  $f1, $f1
    add.s   $f1, $f1, $f0
    div.s   $f8, $f8, $f1               /* u */
    li.s    $f10, 0.333333343
    li.s    $f11, 0.200000003
    li.s    $f12, 0.142857149
    li.s    $f13, 0.111111112
    mov.s   $f0, $f8
    mul.s   $f1, $f8, $f8
    neg.s   $f1, $f1
    mul.s   $f0, $f0, $f1
    mula.s  $f0, $f10
    mul.s   $f0, $f0, $f1
    madda.s $f0, $f11
    mul.s   $f0, $f0, $f1
    madda.s $f0, $f12
    mul.s   $f0, $f0, $f1
    madd.s  $f0, $f0, $f13
    add.s   $f0, $f0, $f8
    li.s    $f10, 0.785393953           /* pi/4, a little too small */
    add.s   $f0, $f0, $f0
    add.s   $f0, $f0, $f10
    mul.s   $f2, $f0, $f9
3:  jr      ra
     mov.s  $f0, $f2
END(func_001A2D50)
