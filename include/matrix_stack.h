#ifndef MATRIX_STACK_H
#define MATRIX_STACK_H
#include "float_minmax.h"
#include "common.h"
#include "mmi.h"
#include "sprite.h"

/*
 * A stack of 4x4 matrices in the scratchpad: the number of the top one at 0x70003080, the matrices from 0x70003090.
 * 95 functions use it; bullet_update shows push, identity, translate, scale and pop. The names are guesses from what the code does; that these
 * were inline functions follows from the same blocks in all of them.
 */
typedef union {
    f32 f[4][4];
    s32 w[4][4]; /* the depth is read again after a copy, so the copy may touch an s32 */
    s128 row[4];
} Matrix;

#define MATRIX_DEPTH (*(s32 *)0x70003080)
#define MATRIX_STACK ((Matrix *)0x70003090)

/* The block at the start of the scratchpad that holds the stack; its other fields are not known yet. */
typedef struct {
    u8 unk0[0x80];
    s32 depth;
    u8 unk84[0xC];
    Matrix stack[6];
} Scratch;

#define SCRATCH ((Scratch *)0x70003000)

/* The VU0 registers that a step uses are kept on a stack in VU0 memory. One statement for each instruction: with one
   statement for all, the compiler orders the code after it differently. */
static inline void vu0_save_8(void) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf4,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf5,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf6,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf7,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf8,(--$vi14)");
}

static inline void vu0_restore_8(void) {
    __asm__ volatile("vlqi.xyzw $vf8,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf7,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf6,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf5,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf4,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
}

static inline void matrix_push(void) {
    MATRIX_STACK[MATRIX_DEPTH + 1] = MATRIX_STACK[MATRIX_DEPTH];
    MATRIX_DEPTH += 1;
}

static inline void matrix_pop(void) {
    MATRIX_DEPTH -= 1;
}

/* From vf0, which is always 0, 0, 0, 1. */
static inline void matrix_identity(void) {
    Matrix *m = &MATRIX_STACK[MATRIX_DEPTH];
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(m->row[0]), "=m"(m->row[1]), "=m"(m->row[2]), "=m"(m->row[3]));
}

/* vf1 to vf4 = the top matrix times vf1 to vf4 (or vf0 for the last); the result replaces the top. */
static inline void matrix_load_top(void) {
    Scratch *s = SCRATCH;

    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
}

static inline void matrix_store_top(void) {
    Scratch *s = SCRATCH;

    __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf2,16(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(&s->stack[s->depth]) : "memory");
}

static inline void vu0_multiply_4(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf1y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf1z");
    __asm__ volatile("vmaddw.xyzw $vf1,$vf8,$vf1w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf2x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf2y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf2z");
    __asm__ volatile("vmaddw.xyzw $vf2,$vf8,$vf2w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf3x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf3y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf3z");
    __asm__ volatile("vmaddw.xyzw $vf3,$vf8,$vf3w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf4x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf4y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf4z");
    __asm__ volatile("vmaddw.xyzw $vf4,$vf8,$vf4w");
}

static inline void vu0_multiply_3(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf1y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf1z");
    __asm__ volatile("vmaddw.xyzw $vf1,$vf8,$vf1w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf2x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf2y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf2z");
    __asm__ volatile("vmaddw.xyzw $vf2,$vf8,$vf2w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf3x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf3y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf3z");
    __asm__ volatile("vmaddw.xyzw $vf3,$vf8,$vf3w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf0x");
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf0y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf0z");
    __asm__ volatile("vmaddw.xyzw $vf4,$vf8,$vf0w");
}

static inline void matrix_translate(s128 v) {
    vu0_save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0\n\tqmtc2 %0,$vf4\n\tvmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0" : : "r"(v));
    __asm__ volatile("vmr32.xyzw $vf1,$vf2");
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

static inline void matrix_scale(f32 s) {
    vu0_save_8();
    __asm__ volatile("ctc2 %0,$vi21\n\tvsub.xyzw $vf1,$vf0,$vf0\n\tvsub.xyzw $vf2,$vf0,$vf0\n\tvsub.xyzw $vf3,$vf0,$vf0\n\t"
                     "vaddi.x $vf1,$vf1,I\n\tvaddi.y $vf2,$vf2,I\n\tvaddi.z $vf3,$vf3,I" : : "r"(s));
    matrix_load_top();
    vu0_multiply_3();
    matrix_store_top();
    vu0_restore_8();
}

/* A scale for each axis. */
static inline void matrix_scale_vec(s128 v) {
    vu0_save_8();
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(v));
    __asm__ volatile("vsub.xyzw $vf1,$vf0,$vf0");
    __asm__ volatile("vsub.xyzw $vf2,$vf0,$vf0");
    __asm__ volatile("vsub.xyzw $vf3,$vf0,$vf0");
    __asm__ volatile("vmulw.x $vf1,$vf4,$vf0w");
    __asm__ volatile("vmulw.y $vf2,$vf4,$vf0w");
    __asm__ volatile("vmulw.z $vf3,$vf4,$vf0w");
    matrix_load_top();
    vu0_multiply_3();
    matrix_store_top();
    vu0_restore_8();
}

/* The top matrix times m. */
static inline void matrix_multiply(void *m) {
    s128 *row = m;

    vu0_save_8();
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3"
                     : : "m"(row[0]), "m"(row[1]), "m"(row[2]), "m"(row[3]));
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

/* Rotations of the top matrix. The three functions leave the matrix in vf1 to vf4, from the sine and cosine of the angle. */
static inline void vu0_save_12(void) {
    vu0_save_8();
    __asm__ volatile("vsqd.xyzw $vf9,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf10,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf11,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf12,(--$vi14)");
}

static inline void vu0_restore_12(void) {
    __asm__ volatile("vlqi.xyzw $vf12,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf11,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf10,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf9,($vi14++)");
    vu0_restore_8();
}

void func_001C9060(f32);
void func_001C90C8(f32);
void func_001C9140(f32);
void func_001C91B0(f32);

static inline void matrix_rotate_x(f32 angle) {
    Scratch *s = SCRATCH;
    vu0_save_12();
    func_001C90C8(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
    vu0_multiply_4();
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    vu0_restore_12();
}
static inline void matrix_rotate_y(f32 angle) {
    Scratch *s = SCRATCH;
    vu0_save_12();
    func_001C9140(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
    vu0_multiply_4();
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    vu0_restore_12();
}
static inline void matrix_rotate_z(f32 angle) {
    Scratch *s = SCRATCH;
    vu0_save_12();
    func_001C91B0(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
    vu0_multiply_4();
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    vu0_restore_12();
}
/* Turns the top matrix so that its z axis is the direction v. The x axis comes from the y axis, or from the x axis where v is
   nearly the y axis. */
static inline void matrix_align(s128 v) {
    vu0_save_8();
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(v));
    if (float_abs(low_float(prot3w(v))) < 0.9f) {
        __asm__ volatile("vsub.xzw $vf1,$vf0,$vf0");
        __asm__ volatile("vsub.w $vf3,$vf0,$vf0");
        __asm__ volatile("vaddw.y $vf1,$vf0,$vf0w");
    } else {
        __asm__ volatile("vsub.yzw $vf1,$vf0,$vf0");
        __asm__ volatile("vsub.w $vf3,$vf0,$vf0");
        __asm__ volatile("vaddw.x $vf1,$vf0,$vf0w");
    }
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf3");
    __asm__ volatile("vopmsub.xyz $vf1,$vf3,$vf1");
    __asm__ volatile("vsub.w $vf1,$vf0,$vf0");
    __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1");
    __asm__ volatile("vaddy.x $vf13,$vf13,$vf13y");
    __asm__ volatile("vaddz.x $vf13,$vf13,$vf13z");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf13x");
    __asm__ volatile("vaddx.w $vf1,$vf1,$vf0x");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("vopmula.xyz ACC,$vf3,$vf1");
    __asm__ volatile("vopmsub.xyz $vf2,$vf1,$vf3");
    __asm__ volatile("vsub.w $vf2,$vf0,$vf0");
    matrix_load_top();
    vu0_multiply_3();
    matrix_store_top();
    vu0_restore_8();
}

/* The quaternion of a rotation about an axis. The half of the angle is taken here and the result is put in the variable
   of the axis: func_001D8480. func_001C9060 leaves its cosine in x and w and
   its sine in y (a guess from func_001C91B0). */
static inline s128 quat_axis_angle(s128 axis, f32 angle) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    func_001C9060(angle * 0.5f);
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(axis));
    __asm__ volatile("vmuly.xyz $vf1,$vf2,$vf1y");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(axis));
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return axis;
}

/* The quaternion that func_001C9060 leaves in the VU0 register vf1: its y is the sine and its x and w are the cosine. */
static inline s128 rotation(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

static inline f32 quat_sin(void) {
    return low_float(prot3w(rotation()));
}

static inline f32 quat_cos(void) {
    return low_float(rotation());
}

/* The rotation q, but by at most the given angle (6 functions; func_002669F0). */
static inline s128 quat_limit(s128 q, f32 angle) {
    f32 s, c;

    func_001C9060(angle * 0.5f);
    s = quat_sin();
    c = quat_cos();
    if (c < low_float(prot3w(pcpyud_a0(q)))) {
        return q;
    }
    return vec_with_w(vec_with_length(q, s), c);
}

/* The top matrix, and the depth as a value. */
static inline Matrix *matrix_top(void) {
    return &MATRIX_STACK[MATRIX_DEPTH];
}

#define matrix_depth() MATRIX_DEPTH

/* The product of two quaternions, x, y, z and w. This and the one below are not in a function that matches yet. */
static inline s128 quat_mul(s128 a, s128 b) {
    s128 r;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf4,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2");
    __asm__ volatile("vopmsub.xyz $vf3,$vf2,$vf1");
    __asm__ volatile("vmul.xyzw $vf4,$vf1,$vf2");
    __asm__ volatile("vmulaw.xyz ACC,$vf1,$vf2w");
    __asm__ volatile("vmaddaw.xyz ACC,$vf2,$vf1w");
    __asm__ volatile("vmaddw.xyz $vf1,$vf3,$vf0w");
    __asm__ volatile("vsubaz.w ACC,$vf4,$vf4z");
    __asm__ volatile("vmsubay.w ACC,$vf0,$vf4y");
    __asm__ volatile("vmsubx.w $vf1,$vf0,$vf4x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vlqi.xyzw $vf4,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return r;
}

/* The same, with the product in the variable of the first factor. */
static inline s128 quat_mul_in_place(s128 a, s128 b) {

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf4,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2");
    __asm__ volatile("vopmsub.xyz $vf3,$vf2,$vf1");
    __asm__ volatile("vmul.xyzw $vf4,$vf1,$vf2");
    __asm__ volatile("vmulaw.xyz ACC,$vf1,$vf2w");
    __asm__ volatile("vmaddaw.xyz ACC,$vf2,$vf1w");
    __asm__ volatile("vmaddw.xyz $vf1,$vf3,$vf0w");
    __asm__ volatile("vsubaz.w ACC,$vf4,$vf4z");
    __asm__ volatile("vmsubay.w ACC,$vf0,$vf4y");
    __asm__ volatile("vmsubx.w $vf1,$vf0,$vf4x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(a));
    __asm__ volatile("vlqi.xyzw $vf4,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return a;
}

static inline s128 quat_normalize(s128 a) {
    s128 r;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vmul.xyzw $vf2,$vf1,$vf1");
    __asm__ volatile("vmulax.w ACC,$vf0,$vf2x");
    __asm__ volatile("vmadday.w ACC,$vf0,$vf2y");
    __asm__ volatile("vmaddaz.w ACC,$vf0,$vf2z");
    __asm__ volatile("vmaddw.w $vf2,$vf0,$vf2w");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf2w");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf1,$vf1,Q");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return r;
}

/* Four floats from 0 to 255 as the bytes of a word, which every corner gets. 146 places show it, always at the same offset. */
static inline void set_colors(Sprite *sprite, s128 v) {
    s128 r = v;
    s32 color;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(r));
    __asm__ volatile("vftoi0.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__("ppach %0,$0,%1" : "=r"(r) : "r"(r));
    __asm__("ppacb %0,$0,%1" : "=r"(r) : "r"(r));
    color = (s32) r;
    sprite->color[0] = color;
    sprite->color[1] = color;
    sprite->color[2] = color;
    sprite->color[3] = color;
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
}

/* Stores the matrix that func_001B2B10 leaves in vf6, vf7 and vf8, with 0, 0, 0, 1 as the last row. */
#define mat_store_rotation(p) __asm__ volatile("sqc2 $vf6,%0\n\tsqc2 $vf7,%1\n\tsqc2 $vf8,%2\n\tsqc2 $vf0,%3" \
    : "=m"(((Matrix *)(p))->row[0]), "=m"(((Matrix *)(p))->row[1]), "=m"(((Matrix *)(p))->row[2]), "=m"(((Matrix *)(p))->row[3]))

/* Writes the top matrix to d. */
static inline void matrix_get(void *d) {
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(&MATRIX_STACK[MATRIX_DEPTH]));
    __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf2,16(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(d) : "memory");
}

#endif
