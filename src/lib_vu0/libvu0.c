/* Sony's vector library for the VU0 (libvu0), in the order of the executable. README.md has the evidence.

   The functions around one block of VU0 instructions were written that way in the original. The structure of the source, most
   blocks and the C functions are adapted from ae3-decomp: src/vu0/0040/vu_*.c, sceVu0ClampVector.c, sceVu0InterVectorXYZ.c,
   src/lib/sdk/991111/vu_matrices.c and src/lib/sdk/991111-01/vu_projection_matrices.c (GPL-3.0, THIRD_PARTY_NOTICES.md).
   Changed for Ape Escape 2: one block per function, numbered operands. */
#include "common.h"

typedef f32 Vector[4] __attribute__((aligned(16)));
typedef s32 IntVector[4] __attribute__((aligned(16)));
typedef Vector Matrix[4];

#define LOAD_MATRIX(matrix) \
    "lqc2 $vf4,  0(" matrix ")\n\t" \
    "lqc2 $vf5, 16(" matrix ")\n\t" \
    "lqc2 $vf6, 32(" matrix ")\n\t" \
    "lqc2 $vf7, 48(" matrix ")\n\t"

#define TRANSFORM_VECTOR(in) \
    "lqc2 $vf8, 0(" in ")\n\t" \
    "vmulax.xyzw ACC, $vf4, $vf8x\n\t" \
    "vmadday.xyzw ACC, $vf5, $vf8y\n\t" \
    "vmaddaz.xyzw ACC, $vf6, $vf8z\n\t" \
    "vmaddw.xyzw $vf9, $vf7, $vf8w\n\t"

#define PROJECT_POINT(mode) \
    "vdiv Q, $vf0w, $vf9w\n\t" \
    "vwaitq\n\t" \
    "vmulq.xyz $vf9, $vf9, Q\n\t" \
    "beqz " mode ", 2f\n\t" \
    " vftoi4.xyzw $vf10, $vf9\n\t" \
    "vftoi0.zw $vf10, $vf9\n\t" \
    "2:\n\t"

#define NEXT_VECTOR(count, in, out) \
    "addi " count ", " count ", -1\n\t" \
    "addi " in ", " in ", 16\n\t" \
    "bne $0, " count ", 1b\n\t" \
    " addi " out ", " out ", 16\n\t"

#define LOAD_ROWS(a, b, c, d) \
    "lq " a ", 0(%1)\n\t" \
    "lq " b ", 16(%1)\n\t" \
    "lq " c ", 32(%1)\n\t" \
    "lq " d ", 48(%1)\n\t"

#define STORE_THREE_ROWS(a, b, c) \
    "sq " a ", 0(%2)\n\t" \
    "sq " b ", 16(%2)\n\t" \
    "sq " c ", 32(%2)"

/* matching device: in three functions the last store is written in C, with the register it takes over from the block before it.
   Retail has that store behind the return. The known 2.9 assemblers do not move an `sq` there out of a block; GCC does it with
   a store of its own. */
#define LAST(number) register s128 last __asm__(number)
#define STORE_LAST(row) *(s128 *)(row) = last

#define FOLD_ANGLE(angle) \
        ".set push\n\t" \
        ".set noreorder\n\t" \
        "mtc1 $0, $f0\n\t" \
        "c.lt.s " angle ", $f0\n\t" \
        "li.s $f0, 1.5707963267948966\n\t" \
        "bc1f 1f\n\t" \
        " nop\n\t" \
        "add.s " angle ", $f0, " angle "\n\t" \
        "j 2f\n\t" \
        " li $7, 1\n\t" \
        "1: sub.s " angle ", $f0, " angle "\n\t" \
        "move $7, $0\n\t" \
        "2: mfc1 $8, " angle "\n\t" \
        "qmtc2 $8, $vf6\n\t" \
        "move $6, $31\n\t" \
        "jal _sceVu0ecossin\n\t" \
        " nop\n\t" \
        "move $31, $6\n\t"

#define ROTATE_ROWS(in, out) \
        "li $7, 4\n\t" \
        "3: lqc2 $vf4, 0(" in ")\n\t" \
        "vmulax.xyzw ACC, $vf6, $vf4x\n\t" \
        "vmadday.xyzw ACC, $vf7, $vf4y\n\t" \
        "vmaddaz.xyzw ACC, $vf8, $vf4z\n\t" \
        "vmaddw.xyzw $vf5, $vf9, $vf4w\n\t" \
        "sqc2 $vf5, 0(" out ")\n\t" \
        "addi $7, $7, -1\n\t" \
        "addi " in ", " in ", 16\n\t" \
        "bne $0, $7, 3b\n\t" \
        " addi " out ", " out ", 16\n\t" \
        ".set pop\n\t"

#define SCREEN_LIMIT "0x4580000045800000"
#define WAIT_STATUS "vnop\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\t"

/* A matrix times a vector. */
void sceVu0ApplyMatrix(Vector out, Matrix matrix, const Vector in)
{
    __asm__ volatile(LOAD_MATRIX("%1") TRANSFORM_VECTOR("%2")
        "sqc2 $vf9, 0(%0)"
        : : "r"(out), "r"(matrix), "r"(in) : "memory");
}

/* A matrix times a matrix. The loop, with its trapping `addi`, is in the block: no compiler writes `addi`. */
void sceVu0MulMatrix(Matrix out, Matrix matrix, Matrix in)
{
    __asm__ volatile(
        ".set push\n\t.set noreorder\n\t"
        LOAD_MATRIX("%2")
        "li $7, 4\n\t"
        "1:\n\t" TRANSFORM_VECTOR("%1")
        "sqc2 $vf9, 0(%0)\n\t"
        NEXT_VECTOR("$7", "%1", "%0")
        ".set pop"
        : "+r"(out), "+r"(in)
        : "r"(matrix) : "$7", "memory");
}

/* Cross product; w becomes 0. */
void sceVu0OuterProduct(Vector out, const Vector a, const Vector b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "lqc2 $vf5, 0(%1)\n\t"
        "vopmula.xyz ACC, $vf4, $vf5\n\t"
        "vopmsub.xyz $vf6, $vf5, $vf4\n\t"
        "vsub.w $vf6, $vf6, $vf6\n\t"
        "sqc2 $vf6, 0(%2)"
        : : "r"(a), "r"(b), "r"(out) : "memory");
}

/* Dot product of x, y and z. */
f32 sceVu0InnerProduct(const Vector a, const Vector b)
{
    f32 result;
    __asm__ volatile(
        "lqc2 $vf4, 0(%1)\n\t"
        "lqc2 $vf5, 0(%2)\n\t"
        "vmul.xyz $vf5, $vf4, $vf5\n\t"
        "vaddy.x $vf5, $vf5, $vf5y\n\t"
        "vaddz.x $vf5, $vf5, $vf5z\n\t"
        "qmfc2 $2, $vf5\n\t"
        "mtc1 $2, %0"
        : "=f"(result) : "r"(a), "r"(b) : "$2", "memory");
    return result;
}

/* Scales x, y and z to length 1; w becomes 0. */
void sceVu0Normalize(Vector out, const Vector in)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "vmul.xyz $vf5, $vf4, $vf4\n\t"
        "vaddy.x $vf5, $vf5, $vf5y\n\t"
        "vaddz.x $vf5, $vf5, $vf5z\n\t"
        "vsqrt Q, $vf5x\n\t"
        "vwaitq\n\t"
        "vaddq.x $vf5, $vf0, Q\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vdiv Q, $vf0w, $vf5x\n\t"
        "vsub.xyzw $vf6, $vf0, $vf0\n\t"
        "vwaitq\n\t"
        "vmulq.xyz $vf6, $vf4, Q\n\t"
        "sqc2 $vf6, 0(%1)"
        : : "r"(in), "r"(out) : "memory");
}

void sceVu0TransposeMatrix(Matrix out, Matrix in)
{
    LAST("$11");
    __asm__ volatile(
        LOAD_ROWS("$8", "$9", "$10", "$11")
        "pextlw $12, $9, $8\n\t"
        "pextuw $13, $9, $8\n\t"
        "pextlw $14, $11, $10\n\t"
        "pextuw $15, $11, $10\n\t"
        "pcpyld $8, $14, $12\n\t"
        "pcpyud $9, $12, $14\n\t"
        "pcpyld $10, $15, $13\n\t"
        "pcpyud $11, $13, $15\n\t"
        STORE_THREE_ROWS("$8", "$9", "$10")
        : "=r"(last) : "r"(in), "r"(out) : "$8", "$9", "$10", "$12", "$13", "$14", "$15", "memory");
    STORE_LAST(out[3]);
}

/* Inverse of a rotation with a translation: the transposed rows, and the translation turned back. */
void sceVu0InversMatrix(Matrix out, Matrix in)
{
    __asm__ volatile(
        "lq $8, 0(%0)\n\t"
        "lq $9, 16(%0)\n\t"
        "lq $10, 32(%0)\n\t"
        "lqc2 $vf4, 48(%0)\n\t"
        "vmove.xyzw $vf5, $vf4\n\t"
        "vsub.xyz $vf4, $vf4, $vf4\n\t"
        "vmove.xyzw $vf9, $vf4\n\t"
        "qmfc2 $11, $vf4\n\t"
        "pextlw $12, $9, $8\n\t"
        "pextuw $13, $9, $8\n\t"
        "pextlw $14, $11, $10\n\t"
        "pextuw $15, $11, $10\n\t"
        "pcpyld $8, $14, $12\n\t"
        "pcpyud $9, $12, $14\n\t"
        "pcpyld $10, $15, $13\n\t"
        "qmtc2 $8, $vf6\n\t"
        "qmtc2 $9, $vf7\n\t"
        "qmtc2 $10, $vf8\n\t"
        "vmulax.xyz ACC, $vf6, $vf5x\n\t"
        "vmadday.xyz ACC, $vf7, $vf5y\n\t"
        "vmaddz.xyz $vf4, $vf8, $vf5z\n\t"
        "vsub.xyz $vf4, $vf9, $vf4\n\t"
        "sq $8, 0(%1)\n\t"
        "sq $9, 16(%1)\n\t"
        "sq $10, 32(%1)\n\t"
        "sqc2 $vf4, 48(%1)"
        : : "r"(in), "r"(out) : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

void sceVu0DivVector(Vector out, const Vector in, f32 scalar)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $8, %1\n\t"
        "qmtc2 $8, $vf5\n\t"
        "vdiv Q, $vf0w, $vf5x\n\t"
        "vwaitq\n\t"
        "vmulq.xyzw $vf4, $vf4, Q\n\t"
        "sqc2 $vf4, 0(%2)"
        : : "r"(in), "f"(scalar), "r"(out) : "$8", "memory");
}

/* w stays. */
void sceVu0DivVectorXYZ(Vector out, const Vector in, f32 scalar)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $8, %1\n\t"
        "qmtc2 $8, $vf5\n\t"
        "vdiv Q, $vf0w, $vf5x\n\t"
        "vwaitq\n\t"
        "vmulq.xyz $vf4, $vf4, Q\n\t"
        "sqc2 $vf4, 0(%2)"
        : : "r"(in), "f"(scalar), "r"(out) : "$8", "memory");
}

/* a * t + b * (1 - t) */
void sceVu0InterVector(Vector out, const Vector a, const Vector b, f32 t)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "lqc2 $vf5, 0(%1)\n\t"
        "mfc1 $8, %2\n\t"
        "qmtc2 $8, $vf6\n\t"
        "vaddw.x $vf7, $vf0, $vf0w\n\t"
        "vsub.x $vf8, $vf7, $vf6\n\t"
        "vmulax.xyzw ACC, $vf4, $vf6x\n\t"
        "vmaddx.xyzw $vf9, $vf5, $vf8x\n\t"
        "sqc2 $vf9, 0(%3)"
        : : "r"(a), "r"(b), "f"(t), "r"(out) : "$8", "memory");
}

void sceVu0AddVector(Vector out, const Vector a, const Vector b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "lqc2 $vf5, 0(%1)\n\t"
        "vadd.xyzw $vf6, $vf4, $vf5\n\t"
        "sqc2 $vf6, 0(%2)"
        : : "r"(a), "r"(b), "r"(out) : "memory");
}

void sceVu0SubVector(Vector out, const Vector a, const Vector b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "lqc2 $vf5, 0(%1)\n\t"
        "vsub.xyzw $vf6, $vf4, $vf5\n\t"
        "sqc2 $vf6, 0(%2)"
        : : "r"(a), "r"(b), "r"(out) : "memory");
}

void sceVu0MulVector(Vector out, const Vector a, const Vector b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "lqc2 $vf5, 0(%1)\n\t"
        "vmul.xyzw $vf6, $vf4, $vf5\n\t"
        "sqc2 $vf6, 0(%2)"
        : : "r"(a), "r"(b), "r"(out) : "memory");
}

void sceVu0ScaleVector(Vector out, const Vector in, f32 scalar)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $8, %1\n\t"
        "qmtc2 $8, $vf5\n\t"
        "vmulx.xyzw $vf6, $vf4, $vf5x\n\t"
        "sqc2 $vf6, 0(%2)"
        : : "r"(in), "f"(scalar), "r"(out) : "$8", "memory");
}

/* Adds a translation to the last row. */
void sceVu0TransMatrix(Matrix out, Matrix in, const Vector offset)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%1)\n\t"
        "lqc2 $vf5, 48(%0)\n\t"
        "lq $7, 0(%0)\n\t"
        "lq $8, 16(%0)\n\t"
        "lq $9, 32(%0)\n\t"
        "vadd.xyz $vf5, $vf5, $vf4\n\t"
        "sq $7, 0(%2)\n\t"
        "sq $8, 16(%2)\n\t"
        "sq $9, 32(%2)\n\t"
        "sqc2 $vf5, 48(%2)"
        : : "r"(in), "r"(offset), "r"(out) : "$7", "$8", "$9", "memory");
}

void sceVu0CopyVector(Vector out, const Vector in)
{
    LAST("$6") = *(const s128 *)in;
    STORE_LAST(out);
}

void sceVu0CopyMatrix(Matrix out, Matrix in)
{
    LAST("$9");
    __asm__ volatile(
        LOAD_ROWS("$6", "$7", "$8", "$9")
        STORE_THREE_ROWS("$6", "$7", "$8")
        : "=r"(last) : "r"(in), "r"(out) : "$6", "$7", "$8", "memory");
    STORE_LAST(out[3]);
}

/* To integers with four fractional bits. */
void sceVu0FTOI4Vector(IntVector out, const Vector in)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "vftoi4.xyzw $vf5, $vf4\n\t"
        "sqc2 $vf5, 0(%1)"
        : : "r"(in), "r"(out) : "memory");
}

/* To integers. */
void sceVu0FTOI0Vector(IntVector out, const Vector in)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "vftoi0.xyzw $vf5, $vf4\n\t"
        "sqc2 $vf5, 0(%1)"
        : : "r"(in), "r"(out) : "memory");
}

/* From integers with four fractional bits. */
void sceVu0ITOF4Vector(Vector out, const IntVector in)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "vitof4.xyzw $vf5, $vf4\n\t"
        "sqc2 $vf5, 0(%1)"
        : : "r"(in), "r"(out) : "memory");
}

/* From integers. */
void sceVu0ITOF0Vector(Vector out, const IntVector in)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "vitof0.xyzw $vf5, $vf4\n\t"
        "sqc2 $vf5, 0(%1)"
        : : "r"(in), "r"(out) : "memory");
}

void sceVu0UnitMatrix(Vector *out)
{
    __asm__ volatile(
        "vsub.xyzw $vf4, $vf0, $vf0\n\t"
        "vadd.w $vf4, $vf4, $vf0\n\t"
        "vmr32.xyzw $vf5, $vf4\n\t"
        "vmr32.xyzw $vf6, $vf5\n\t"
        "vmr32.xyzw $vf7, $vf6\n\t"
        "sqc2 $vf4, 48(%0)\n\t"
        "sqc2 $vf5, 32(%0)\n\t"
        "sqc2 $vf6, 16(%0)\n\t"
        "sqc2 $vf7, 0(%0)"
        : : "r"(out) : "memory");
}

/* Sine and cosine for the three rotations, called from inside their blocks: the angle is in vf6, its sign in $7, the results go to vf4. */
void _sceVu0ecossin(void)
{
    __asm__ volatile(
        "lui $8, %%hi(D_004E0E90)\n\t"
        "addiu $8, $8, %%lo(D_004E0E90)\n\t"
        "lqc2 $vf5, 0($8)\n\t"
        "vmr32.w $vf6, $vf6\n\t"
        "vaddx.x $vf4, $vf0, $vf6x\n\t"
        "vmul.x $vf6, $vf6, $vf6\n\t"
        "vmulx.yzw $vf4, $vf4, $vf0x\n\t"
        "vmulw.xyzw $vf8, $vf5, $vf6w\n\t"
        "vsub.xyzw $vf5, $vf0, $vf0\n\t"
        "vmulx.xyzw $vf8, $vf8, $vf6x\n\t"
        "vmulx.xyz $vf8, $vf8, $vf6x\n\t"
        "vaddw.x $vf4, $vf4, $vf8w\n\t"
        "vmulx.xy $vf8, $vf8, $vf6x\n\t"
        "vaddz.x $vf4, $vf4, $vf8z\n\t"
        "vmulx.x $vf8, $vf8, $vf6x\n\t"
        "vaddy.x $vf4, $vf4, $vf8y\n\t"
        "vaddx.x $vf4, $vf4, $vf8x\n\t"
        "vaddx.xy $vf4, $vf5, $vf4x\n\t"
        "vmul.x $vf7, $vf4, $vf4\n\t"
        "vsubx.w $vf7, $vf0, $vf7x\n\t"
        "vsqrt Q, $vf7w\n\t"
        "vwaitq\n\t"
        ".set push\n\t"
        ".set noreorder\n\t"
        "bnez $7, 1f\n\t"
        " vaddq.x $vf7, $vf0, Q\n\t"
        "b 2f\n\t"
        " vaddx.x $vf4, $vf5, $vf7x\n\t"
        "1: vsubx.x $vf4, $vf5, $vf7x\n\t"
        "2:\n\t"
        ".set pop\n\t"
        : : : "$8", "memory");
}

void sceVu0RotMatrixZ(Matrix out, Matrix in, f32 angle)
{
    __asm__ volatile(
        FOLD_ANGLE("%2")
        "vmove.xyzw $vf6, $vf5\n\t"
        "vmove.xyzw $vf7, $vf5\n\t"
        "vmove.xyzw $vf9, $vf0\n\t"
        "vsub.xyz $vf9, $vf9, $vf9\n\t"
        "vmr32.xyzw $vf8, $vf9\n\t"
        "vsub.zw $vf4, $vf4, $vf4\n\t"
        "vaddx.y $vf6, $vf5, $vf4x\n\t"
        "vaddy.x $vf6, $vf5, $vf4y\n\t"
        "vsubx.x $vf7, $vf5, $vf4x\n\t"
        "vaddy.y $vf7, $vf5, $vf4y\n\t"
        ROTATE_ROWS("%1", "%0")
        : "+r"(out), "+r"(in), "+f"(angle)
        : : "$6", "$7", "$8", "$f0", "memory");
}

void sceVu0RotMatrixX(Matrix out, Matrix in, f32 angle)
{
    __asm__ volatile(
        FOLD_ANGLE("%2")
        "vmove.xyzw $vf6, $vf5\n\t"
        "vmove.xyzw $vf7, $vf5\n\t"
        "vmove.xyzw $vf8, $vf5\n\t"
        "vmove.xyzw $vf9, $vf5\n\t"
        "vaddw.x $vf6, $vf5, $vf0w\n\t"
        "vaddw.w $vf9, $vf5, $vf0w\n\t"
        "vsub.zw $vf4, $vf4, $vf4\n\t"
        "vaddx.z $vf7, $vf5, $vf4x\n\t"
        "vaddy.y $vf7, $vf5, $vf4y\n\t"
        "vsubx.y $vf8, $vf5, $vf4x\n\t"
        "vaddy.z $vf8, $vf5, $vf4y\n\t"
        ROTATE_ROWS("%1", "%0")
        : "+r"(out), "+r"(in), "+f"(angle)
        : : "$6", "$7", "$8", "$f0", "memory");
}

void sceVu0RotMatrixY(Matrix out, Matrix in, f32 angle)
{
    __asm__ volatile(
        FOLD_ANGLE("%2")
        "vmove.xyzw $vf6, $vf5\n\t"
        "vmove.xyzw $vf7, $vf5\n\t"
        "vmove.xyzw $vf8, $vf5\n\t"
        "vmove.xyzw $vf9, $vf5\n\t"
        "vaddw.y $vf7, $vf5, $vf0w\n\t"
        "vaddw.w $vf9, $vf5, $vf0w\n\t"
        "vsub.zw $vf4, $vf4, $vf4\n\t"
        "vsubx.z $vf6, $vf5, $vf4x\n\t"
        "vaddy.x $vf6, $vf5, $vf4y\n\t"
        "vaddx.x $vf8, $vf5, $vf4x\n\t"
        "vaddy.z $vf8, $vf5, $vf4y\n\t"
        ROTATE_ROWS("%1", "%0")
        : "+r"(out), "+r"(in), "+f"(angle)
        : : "$6", "$7", "$8", "$f0", "memory");
}

void sceVu0RotMatrix(Matrix out, Matrix in, const Vector angles)
{
    sceVu0RotMatrixZ(out, in, angles[2]);
    sceVu0RotMatrixY(out, out, angles[1]);
    sceVu0RotMatrixX(out, out, angles[0]);
}

void sceVu0ClampVector(Vector out, const Vector in, f32 low, f32 high)
{
    __asm__ volatile(
        "mfc1 $8, %2\n\t"
        "mfc1 $9, %3\n\t"
        "lqc2 $vf6, 0(%1)\n\t"
        "qmtc2 $8, $vf4\n\t"
        "qmtc2 $9, $vf5\n\t"
        "vmaxx.xyzw $vf6, $vf6, $vf4x\n\t"
        "vminix.xyzw $vf6, $vf6, $vf5x\n\t"
        "sqc2 $vf6, 0(%0)"
        : : "r"(out), "r"(in), "f"(low), "f"(high) : "$8", "$9", "memory");
}

void sceVu0CameraMatrix(Matrix out, const Vector position, const Vector forward, const Vector up)
{
    Matrix camera;
    Vector right;
    sceVu0UnitMatrix(camera);
    sceVu0OuterProduct(right, up, forward);
    sceVu0Normalize(camera[0], right);
    sceVu0Normalize(camera[2], forward);
    sceVu0OuterProduct(camera[1], camera[2], camera[0]);
    sceVu0TransMatrix(camera, camera, position);
    sceVu0InversMatrix(out, camera);
}

void sceVu0NormalLightMatrix(Matrix m, const Vector first, const Vector second, const Vector third)
{
    Vector direction;
    sceVu0ScaleVector(direction, first, -1.0f);
    sceVu0Normalize(m[0], direction);
    sceVu0ScaleVector(direction, second, -1.0f);
    sceVu0Normalize(m[1], direction);
    sceVu0ScaleVector(direction, third, -1.0f);
    sceVu0Normalize(m[2], direction);
    m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[3][3] = 1.0f;
    sceVu0TransposeMatrix(m, m);
}

void sceVu0LightColorMatrix(Matrix m, const Vector first, const Vector second,
                            const Vector third, const Vector ambient)
{
    sceVu0CopyVector(m[0], first);
    sceVu0CopyVector(m[1], second);
    sceVu0CopyVector(m[2], third);
    sceVu0CopyVector(m[3], ambient);
}

void sceVu0ViewScreenMatrix(Matrix out, f32 screen, f32 aspectX, f32 aspectY,
                            f32 centerX, f32 centerY, f32 zMin, f32 zMax,
                            f32 nearZ, f32 farZ)
{
    Matrix viewport;
    f32 offset = (-zMax * nearZ + zMin * farZ) / (-nearZ + farZ);
    f32 scale = (farZ * nearZ * (-zMin + zMax)) / (-nearZ + farZ);
    sceVu0UnitMatrix(out);
    out[0][0] = screen;
    out[1][1] = screen;
    out[2][2] = 0.0f;
    out[3][3] = 0.0f;
    out[3][2] = 1.0f;
    out[2][3] = 1.0f;
    sceVu0UnitMatrix(viewport);
    viewport[0][0] = aspectX;
    viewport[1][1] = aspectY;
    viewport[2][2] = scale;
    viewport[3][0] = centerX;
    viewport[3][1] = centerY;
    viewport[3][2] = offset;
    sceVu0MulMatrix(out, viewport, out);
}

void sceVu0DropShadowMatrix(Matrix m, const Vector light, f32 x, f32 y, f32 z, s32 point)
{
    if (point) {
        f32 lx = light[0], ly = light[1], lz = light[2];
        f32 d = 1.0f - (x * lx + y * ly + z * lz);
        m[0][0] = x * lx + d;
        m[1][0] = y * lx;
        m[2][0] = z * lx;
        m[3][0] = -lx;
        m[0][1] = x * ly;
        m[1][1] = y * ly + d;
        m[2][1] = z * ly;
        m[3][1] = -ly;
        m[0][2] = x * lz;
        m[1][2] = y * lz;
        m[2][2] = z * lz + d;
        m[3][2] = -lz;
        m[0][3] = x;
        m[1][3] = y;
        m[2][3] = z;
        m[3][3] = d - 1.0f;
    } else {
        f32 lx = light[0], ly = light[1], lz = light[2];
        f32 d = x * lx + y * ly + z * lz;
        f32 k = -1.0f / d;
        m[0][0] = k * (x * lx - d);
        m[1][0] = k * (y * lx);
        m[2][0] = k * (z * lx);
        m[3][0] = k * -lx;
        m[0][1] = k * (x * ly);
        m[1][1] = k * (y * ly - d);
        m[2][1] = k * (z * ly);
        m[3][1] = k * -ly;
        m[0][2] = k * (x * lz);
        m[1][2] = k * (y * lz);
        m[2][2] = k * (z * lz - d);
        m[3][2] = k * -lz;
        m[0][3] = 0.0f;
        m[1][3] = 0.0f;
        m[2][3] = 0.0f;
        m[3][3] = k * -d;
    }
}

void sceVu0RotTransPersN(IntVector *out, Matrix matrix, const Vector *in, s32 count, s32 mode)
{
    __asm__ volatile(
        ".set push\n\t.set noreorder\n\t"
        LOAD_MATRIX("%3")
        "1:\n\t" TRANSFORM_VECTOR("%1") PROJECT_POINT("%4")
        "sqc2 $vf10, 0(%0)\n\t"
        NEXT_VECTOR("%2", "%1", "%0")
        ".set pop"
        : "+r"(out), "+r"(in), "+r"(count)
        : "r"(matrix), "r"(mode) : "memory");
}

void sceVu0RotTransPers(IntVector out, Matrix matrix, const Vector in, s32 mode)
{
    __asm__ volatile(
        LOAD_MATRIX("%1")
        TRANSFORM_VECTOR("%2")
        "vdiv Q, $vf0w, $vf9w\n\t"
        "vwaitq\n\t"
        "vmulq.xyz $vf9, $vf9, Q\n\t"
        "vftoi4.xyzw $vf10, $vf9\n\t"
        "beqz %3, 1f\n\t"
        "vftoi0.zw $vf10, $vf9\n\t"
        "1:\n\t"
        "sqc2 $vf10, 0(%0)"
        : : "r"(out), "r"(matrix), "r"(in), "r"(mode) : "memory");
}

void sceVu0CopyVectorXYZ(Vector out, const Vector in)
{
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
}

/* As sceVu0InterVector; w comes from a. */
void sceVu0InterVectorXYZ(Vector out, const Vector a, const Vector b, f32 t)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%1)\n\t"
        "lqc2 $vf5, 0(%2)\n\t"
        "mfc1 $8, %3\n\t"
        "qmtc2 $8, $vf6\n\t"
        "vmove.w $vf9, $vf4\n\t"
        "vaddw.x $vf7, $vf0, $vf0w\n\t"
        "vsub.x $vf8, $vf7, $vf6\n\t"
        "vmulax.xyz ACC, $vf4, $vf6x\n\t"
        "vmaddx.xyz $vf9, $vf5, $vf8x\n\t"
        "sqc2 $vf9, 0(%0)"
        : : "r"(out), "r"(a), "r"(b), "f"(t) : "$8", "memory");
}

/* w stays. */
void sceVu0ScaleVectorXYZ(Vector out, const Vector in, f32 scalar)
{
    __asm__ volatile(
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $8, %1\n\t"
        "qmtc2 $8, $vf5\n\t"
        "vmulx.xyz $vf4, $vf4, $vf5x\n\t"
        "sqc2 $vf4, 0(%2)"
        : : "r"(in), "f"(scalar), "r"(out) : "$8", "memory");
}

s32 sceVu0ClipScreen(const Vector point)
{
    u32 status;
    __asm__ volatile(
        "vsub.xyzw $vf4, $vf0, $vf0\n\t"
        "dli %0, " SCREEN_LIMIT "\n\t"
        "lqc2 $vf7, 0(%1)\n\t"
        "qmtc2 %0, $vf6\n\t"
        "ctc2 $0, $vi16\n\t"
        "vsub.xyw $vf5, $vf7, $vf4\n\t"
        "vsub.xy $vf5, $vf6, $vf7\n\t"
        WAIT_STATUS
        "cfc2 %0, $vi16"
        : "=&r"(status) : "r"(point) : "memory");
    return status & 0xc0;
}

s32 sceVu0ClipScreen3(const Vector a, const Vector b, const Vector c)
{
    u32 status;
    __asm__ volatile(
        "vsub.xyzw $vf4, $vf0, $vf0\n\t"
        "dli %0, " SCREEN_LIMIT "\n\t"
        "lqc2 $vf6, 0(%1)\n\t"
        "lqc2 $vf8, 0(%2)\n\t"
        "lqc2 $vf9, 0(%3)\n\t"
        "qmtc2 %0, $vf7\n\t"
        "ctc2 $0, $vi16\n\t"
        "vsub.xyw $vf5, $vf6, $vf4\n\t"
        "vsub.xy $vf5, $vf7, $vf6\n\t"
        "vsub.xyw $vf5, $vf8, $vf4\n\t"
        "vsub.xy $vf5, $vf7, $vf8\n\t"
        "vsub.xyw $vf5, $vf9, $vf4\n\t"
        "vsub.xy $vf5, $vf7, $vf9\n\t"
        WAIT_STATUS
        "cfc2 %0, $vi16"
        : "=&r"(status) : "r"(a), "r"(b), "r"(c) : "memory");
    return status & 0xc0;
}

s32 sceVu0ClipAll(const Vector lower, const Vector upper, Matrix matrix,
                  const Vector *points, s32 count)
{
    s32 clipped;
    __asm__ volatile(
        ".set push\n\t.set noreorder\n\t"
        "lqc2 $vf8, 0(%1)\n\t"
        "lqc2 $vf4, 0(%5)\n\t"
        "lqc2 $vf5, 16(%5)\n\t"
        "lqc2 $vf6, 32(%5)\n\t"
        "lqc2 $vf7, 48(%5)\n\t"
        "lqc2 $vf9, 0(%3)\n\t"
        "lqc2 $vf10, 0(%4)\n\t"
        "lqc2 $vf11, 0(%3)\n\t"
        "lqc2 $vf12, 0(%4)\n\t"
        "1:\n\t"
        "vmulax.xyzw ACC, $vf4, $vf8x\n\t"
        "vmadday.xyzw ACC, $vf5, $vf8y\n\t"
        "vmaddaz.xyzw ACC, $vf6, $vf8z\n\t"
        "vmaddw.xyzw $vf8, $vf7, $vf8w\n\t"
        "vmulw.xyz $vf11, $vf9, $vf8w\n\t"
        "vmulw.xyz $vf12, $vf10, $vf8w\n\t"
        "vnop\n\tvnop\n\t"
        "ctc2 $0, $vi16\n\t"
        "vsub.xyw $vf11, $vf8, $vf11\n\t"
        "vsub.xyw $vf12, $vf12, $vf8\n\t"
        "vmove.w $vf11, $vf9\n\t"
        "vmove.w $vf12, $vf10\n\t"
        "vnop\n\t"
        "addi %1, %1, 16\n\t"
        "lqc2 $vf8, 0(%1)\n\t"
        "addi %2, %2, -1\n\t"
        "cfc2 %0, $vi16\n\t"
        "andi %0, %0, 0xc0\n\t"
        "beqz %0, 2f\n\t nop\n\t"
        "bne $0, %2, 1b\n\t nop\n\t"
        "addi %0, $0, 1\n\t"
        "2:\n\t.set pop"
        : "=&r"(clipped), "+r"(points), "+r"(count)
        : "r"(lower), "r"(upper), "r"(matrix) : "memory");
    return clipped;
}
