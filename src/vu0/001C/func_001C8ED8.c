#include "common.h"

/* The names are guesses. The constants of the series are written in hexadecimal, because the compiler rounds some decimal
   numbers down. */
#define PI_2 0x1.921fb400p+0f
#define PI 0x1.921fb400p+1f
#define PI_3_2 0x1.2d97c600p+2f
#define TWO_PI 0x1.921fb400p+2f
#define ONE_OVER_TWO_PI 0x1.45f30600p-3f

/* Four floats into a VU0 register. The scratch registers $2 and $3 are an inference: with variables in their place the
   compiler chooses other registers for the four values. */
#define SET_VF(reg, x, y, z, w) \
    __asm__ volatile("ppacw $2,%1,%0\n\tppacw $3,%3,%2\n\tppacw $2,$3,$2\n\tqmtc2 $2,$vf" #reg \
                     : : "r"(x), "r"(y), "r"(z), "r"(w) : "$2", "$3")

/* vf1 = (cos, sin, -sin, cos) of an angle; func_001C9140 makes a matrix of them. The angle is brought into 0..pi/2, the signs of
   that quarter go to vf1, and the series up to the ninth and eighth power are added up for all four numbers at once.
   Changes vf1 to vf11. */
void func_001C8ED8(f32 angle) {
    f32 square, zero, turn, inverse;

    zero = 0.0f;
    turn = TWO_PI;
    inverse = ONE_OVER_TWO_PI;
    /* angle - (whole number of turns) * turn. The compiler takes a cast to a whole number through a general register. */
    __asm__ volatile("mul.s $f1,%1,%2\n\tcvt.w.s $f1,$f1\n\tcvt.s.w $f1,$f1\n\tmul.s $f1,$f1,%3\n\tsub.s %0,%1,$f1"
                     : "=f"(angle) : "f"(angle), "f"(inverse), "f"(turn) : "$f1");
    if (angle < zero) {
        angle += turn;
    }
    __asm__ volatile("vsub.xyzw $vf1,$vf1,$vf1");
    if (angle > PI) {
        if (angle > PI_3_2) {
            angle = TWO_PI - angle;
            __asm__ volatile("vaddw.xzw $vf1,$vf1,$vf0w\n\tvsubw.y $vf1,$vf1,$vf0w");
        } else {
            angle -= PI;
            __asm__ volatile("vaddw.z $vf1,$vf1,$vf0w\n\tvsubw.xyw $vf1,$vf1,$vf0w");
        }
    } else if (angle > PI_2) {
        angle = PI - angle;
        __asm__ volatile("vaddw.y $vf1,$vf1,$vf0w\n\tvsubw.xzw $vf1,$vf1,$vf0w");
    } else {
        __asm__ volatile("vaddw.xyw $vf1,$vf1,$vf0w\n\tvsubw.z $vf1,$vf1,$vf0w");
    }

    square = -angle * angle;
    SET_VF(2, square, square, square, square);
    SET_VF(3, 1.0f, angle, angle, 1.0f);
    SET_VF(8, 0.5f, 0x1.55555400p-3f, 0x1.55555400p-3f, 0.5f);                                    /* 1/2!, 1/3! */
    __asm__ volatile("vmul.xyzw $vf4,$vf3,$vf2");
    SET_VF(9, 0x1.55555400p-5f, 0x1.11111000p-7f, 0x1.11111000p-7f, 0x1.55555400p-5f);      /* 1/4!, 1/5! */
    __asm__ volatile("vmul.xyzw $vf5,$vf4,$vf2");
    SET_VF(10, 0x1.6c16c000p-10f, 0x1.a01a0000p-13f, 0x1.a01a0000p-13f, 0x1.6c16c000p-10f);   /* 1/6!, 1/7! */
    __asm__ volatile("vmul.xyzw $vf6,$vf5,$vf2");
    SET_VF(11, 0x1.a01a0000p-16f, 0x1.71de3a00p-19f, 0x1.71de3a00p-19f, 0x1.a01a0000p-16f);   /* 1/8!, 1/9! */
    __asm__ volatile("vmul.xyzw $vf7,$vf6,$vf2");
    __asm__ volatile("vmulaw.xyzw ACC,$vf3,$vf0w\n\t"
                     "vmadda.xyzw ACC,$vf4,$vf8\n\t"
                     "vmadda.xyzw ACC,$vf5,$vf9\n\t"
                     "vmadda.xyzw ACC,$vf6,$vf10\n\t"
                     "vmadd.xyzw $vf2,$vf7,$vf11\n\t"
                     "vmul.xyzw $vf1,$vf1,$vf2");
}
