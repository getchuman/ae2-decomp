#ifndef VU0_H
#define VU0_H
#include "common.h"
#include "script_stack.h"
#include "mmi.h"

/* Vectors of four floats in a 128-bit register, calculated on the VU0. The compiler has no VU0 registers, so the game itself
   must have used inline assembly with fixed registers: the same short blocks occur in hundreds of functions. Each helper
   stands for one block.

   The compiler counts one statement as one instruction, however many it holds, and that count decides which value gets which
   register. So where a block is one statement and where it is several was found by trying both on every function that uses
   it. launcher_nearest (vec_distance), func_00335E08 (vec_lerp)
   The count matters in one more way: the first scheduling pass moves instructions across a branch only in functions of at most
   about 100 instructions before it. That decided vec_scale (three statements) and random_below. mode_norma_pipocchi_init, monkey_guard_start */

static inline s128 vec_add(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.xyzw $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.xyzw $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyzw $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
/* -a. Not vec_scale(a, -1.0f): the game loads the -1 after the vector is in the VU0. func_00215438 */
static inline s128 vec_negate(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyzw $vf1,$vf1,I" : : "r"(-1.0f)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_xyz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.xyz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_xyz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.xyz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_xyz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.xyz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_xyz(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyz $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_xz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.xz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_xz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.xz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_xz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.xz $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_xz(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xz $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_xy(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.xy $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_xy(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.xy $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_xy(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.xy $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_xy(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xy $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_x(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.x $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_x(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.x $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_x(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.x $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_x(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.x $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_y(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.y $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_y(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.y $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_y(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.y $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_y(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.y $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_z(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.z $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_z(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.z $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_z(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.z $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_z(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.z $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_add_w(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vadd.w $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_sub_w(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.w $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_mul_w(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.w $vf1,$vf1,$vf2"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_scale_w(s128 a, f32 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.w $vf1,$vf1,I" : : "r"(b)); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_normalize(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1\n\tvaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvrsqrt Q,$vf0w,$vf13x\n\tvaddx.w $vf1,$vf1,$vf0x\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_length(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vmul.xyzw $vf1,$vf1,$vf1\n\tvmulax.w ACC,$vf0,$vf1x\n\tvmadday.w ACC,$vf0,$vf1y\n\tvmaddz.w $vf1,$vf0,$vf1z\n\tvsqrt Q,$vf1w\n\tvwaitq\n\tvaddq.x $vf1,$vf0,Q"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_distance(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vsub.xyzw $vf1,$vf1,$vf2"); __asm__ volatile("vmul.xyzw $vf1,$vf1,$vf1\n\tvmulax.w ACC,$vf0,$vf1x\n\tvmadday.w ACC,$vf0,$vf1y\n\tvmaddz.w $vf1,$vf0,$vf1z\n\tvsqrt Q,$vf1w\n\tvwaitq\n\tvaddq.x $vf1,$vf0,Q"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_dot(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vmul.xyz $vf1,$vf1,$vf2\n\tvaddy.x $vf1,$vf1,$vf1y\n\tvaddz.x $vf1,$vf1,$vf1z"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_cross(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2\n\tvopmsub.xyz $vf1,$vf2,$vf1\n\tvsub.w $vf1,$vf0,$vf0"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_normalize_xz(s128 a) { __asm__ volatile("qmtc2 %0,$vf13" : : "r"(a)); __asm__ volatile("vmul.xz $vf14,$vf13,$vf13"); __asm__ volatile("vaddz.x $vf14,$vf14,$vf14z"); __asm__ volatile("vrsqrt Q,$vf0w,$vf14x"); __asm__ volatile("vsub.yw $vf13,$vf0,$vf0"); __asm__ volatile("vwaitq"); __asm__ volatile("vmulq.xz $vf13,$vf13,Q"); __asm__ volatile("qmfc2 %0,$vf13" : "=r"(a)); return a; }
static inline s128 vec_distance_xz(s128 a, s128 b) { s128 r_; __asm__ volatile("qmtc2 %0,$vf13" : : "r"(a)); __asm__ volatile("qmtc2 %0,$vf14" : : "r"(b)); __asm__ volatile("vsub.xyzw $vf13,$vf14,$vf13\n\tvmul.xyzw $vf13,$vf13,$vf13\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvsqrt Q,$vf13x\n\tvwaitq\n\tvaddq.x $vf13,$vf0,Q"); __asm__ volatile("qmfc2 %0,$vf13" : "=r"(r_)); return r_; }
static inline s128 vec_to_int(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vftoi0.xyzw $vf1,$vf1"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_to_fixed4(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vftoi4.xyzw $vf1,$vf1"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_from_int(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vitof0.xyzw $vf1,$vf1"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
static inline s128 vec_from_fixed4(s128 a) { s128 r_; __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); __asm__ volatile("vitof4.xyzw $vf1,$vf1"); __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); return r_; }
/* The direction of v with the given length. One helper, not two: the vector stays in the VU0 between the two steps.
   dummy_on_hit */
static inline s128 vec_with_length(s128 v, f32 length) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1\n\tvaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvrsqrt Q,$vf0w,$vf13x\n\tvaddx.w $vf1,$vf1,$vf0x\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyzw $vf1,$vf1,I" : : "r"(length));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
/* From a to b: a * (1 - t) + b * t */
static inline s128 vec_lerp(s128 a, s128 b, f32 t) {
    s128 r;
    f32 rest = 1.0f - t;

    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(t));
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(rest));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf3x");
    __asm__ volatile("vmaddx.xyzw $vf1,$vf2,$vf4x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
/* A number added to one component */
#define VEC_ADD_TO(part) \
static inline s128 vec_add_to_##part(s128 a, f32 b) { \
    s128 r; \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); \
    __asm__ volatile("vaddx." #part " $vf1,$vf1,$vf2x"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r)); \
    return r; \
}
VEC_ADD_TO(x)
VEC_ADD_TO(y)
VEC_ADD_TO(z)
/* Every component kept from low to high */
static inline s128 vec_clamp(s128 a, f32 low, f32 high) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvminii.xyzw $vf1,$vf1,I" : : "r"(high));
    __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmaxi.xyzw $vf1,$vf1,I" : : "r"(low));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
/* A matrix times a vector. Each row of the matrix is an operand of its own, as in mat_mul. func_0024F5C8, func_001D1C50 */
static inline s128 mat_apply(void *m, s128 a) {
    s128 r_;

    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]), "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3]));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w" );
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_));
    return r_;
}
/* d = a * b, in four statements: load a, load b, multiply, store. Each row is an operand of its own, so the sources need no register
   for their address, and without a clobber list the compiler forgets all addresses, as in the game. mat_from_angles, func_0017F348 */
static inline void mat_mul(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) a)[0]), "m"(((s128 *) a)[1]), "m"(((s128 *) a)[2]), "m"(((s128 *) a)[3]));
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) b)[0]), "m"(((s128 *) b)[1]), "m"(((s128 *) b)[2]), "m"(((s128 *) b)[3]));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w\n\tvmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w\n\tvmulax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\tvmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf7,$vf4,$vf7w\n\tvmulax.xyzw ACC,$vf1,$vf8x\n\tvmadday.xyzw ACC,$vf2,$vf8y\n\tvmaddaz.xyzw ACC,$vf3,$vf8z\n\tvmaddw.xyzw $vf8,$vf4,$vf8w" );
    __asm__ volatile("sqc2 $vf5,%0\n\tsqc2 $vf6,%1\n\tsqc2 $vf7,%2\n\tsqc2 $vf8,%3" : "=m"(((s128 *) d)[0]), "=m"(((s128 *) d)[1]), "=m"(((s128 *) d)[2]), "=m"(((s128 *) d)[3]));
}
#define mat_mul2(d, a, b) __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,16+%0\n\tlqc2 $vf7,32+%0\n\tlqc2 $vf8,48+%0\n\tlqc2 $vf1,0(%1)\n\tlqc2 $vf2,16(%1)\n\tlqc2 $vf3,32(%1)\n\tlqc2 $vf4,48(%1)\n\tvmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w\n\tvmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf2,$vf8,$vf2w\n\tvmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf3,$vf8,$vf3w\n\tvmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf4,$vf8,$vf4w\n\tsqc2 $vf1,0(%2)\n\tsqc2 $vf2,16(%2)\n\tsqc2 $vf3,32(%2)\n\tsqc2 $vf4,48(%2)" :  : "m"(*(s128 *)(a)), "r"(b), "r"(d) : "memory")
/* A copy of a matrix: each row is a memory operand of its own, both when it is read and when it is written. effect_set_matrix */
static inline void mat_copy(void *to, void *from) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]) : : "memory");
}
/* vf0: 0, 0, 0, 1 */
#define vec_unit_w() ({ s128 r_; __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r_)); r_; })
/* The same as a function: as an argument of a call it is evaluated before the other arguments. func_0025F598, func_00254FD0 */
static inline s128 unit_w(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    return r;
}
/* The y axis (0, 1, 0, 0) and the z axis (0, 0, 1, 0), made from it. The second instruction is volatile too: the game never moves
   another instruction in between, as 59 functions show. */
static inline s128 vec_axis_y(void) {
    s128 r = vec_unit_w();
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(r));
    return r;
}
static inline s128 vec_axis_z(void) {
    s128 r = vec_unit_w();
    __asm__ volatile("pextuw %0,$0,%0" : "+r"(r));
    return r;
}
/* The random number generator of the VU0; 284 functions show it. Its state is kept in memory between two draws. That the
   original used inline assembly here is an inference: the compiler has no VU0 registers. */
/* a random number from 0 to 1 */
typedef struct {
    u8 unk0[0x50];
    s128 seed;
} RandomState;

static inline f32 random_unit(void) {
    f32 r;
    __asm__ volatile("lqc2 $vf13,80(%0)\n\tvrinit R,$vf13x" : : "r"(&D_003B20A0));
    __asm__ volatile("vrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}
/* A random direction, and one with y = 0. In the first the -1.5 is loaded inside the block of assembly: in all 58 places where the
   game draws x, y and z this lui stands between the same two instructions and goes to $2, and no loop has it taken out, which
   the compiler does with a constant of its own. func_001D6780, monkey_cyborg_shoot_update
   The seed is stored through a memory operand: with its address in a register instead, the address counts as used more often
   and gets another register in loops. vehicle_submarine_damaged, func_001848A8 */
static inline s128 vec_random(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tlui $2,0xBFC0\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tctc2 $2,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvaddi.xyz $vf1,$vf1,I\n\tvmul.xyz $vf13,$vf1,$vf1\n\tvaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvrsqrt Q,$vf0w,$vf13x\n\tvsub.w $vf1,$vf0,$vf0\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q" : : : "$2");
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* Four random numbers from 0 to 1, less 1 in x, y and z */
static inline s128 random_vector(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tlui $2,0xBF80\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tctc2 $2,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.w $vf1,R\n\tvrnext.w $vf1,R\n\tvaddi.xyz $vf1,$vf1,I" : : : "$2");
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* Here the -1.5 goes to the register of the result, in all six places. func_001D8480 */
static inline s128 vec_random_xz(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tlui %0,0xBFC0\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tctc2 %0,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvaddi.xz $vf1,$vf1,I\n\tvmul.xz $vf2,$vf1,$vf1\n\tvaddz.x $vf2,$vf2,$vf2z\n\tvrsqrt Q,$vf0w,$vf2x\n\tvsub.yw $vf1,$vf0,$vf0\n\tvwaitq\n\tvmulq.xz $vf1,$vf1,Q" : "=r"(r));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}

/* A random whole number below n: the upper half of the product of n and 32 random bits; 179 functions show the multiplication.
   Plain C (an unsigned 64-bit product shifted right by 32) was tried first: it was the best form in only 3 of 136 functions,
   while these two statements give the game code exactly.
   matching device: the shift is an instruction of the block too, although C could write it. With r <<= 9 the order of the
   instructions differs in gadget_show_hits; the other 157 functions match both ways. That the original did so is a guess. */
static inline s32 random_below(s32 n) {
    s32 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("cfc2 %0,$vi20" : "=r"(r));
    __asm__ volatile("sll %0,%0,9" : "+r"(r));
    __asm__ volatile("multu %0,%1" : : "r"(r), "r"(n));
    __asm__ volatile("mfhi %0" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}
/* vf0 to memory */
#define vec_store_unit_w(p) __asm__ volatile("sqc2 $vf0,%0" : "=m"(*(s128 *)(p)))

/* The matrix that moves by *v */
static inline void mat_translation(s128 *m, void *v) {
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(*(s128 *) v));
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

/* A random vector with x, y and z from -1 to 1 */
static inline s128 vec_random_box(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tlui $2,0xBFC0\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tctc2 $2,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvaddi.xyz $vf1,$vf1,I\n\tvadd.xyz $vf1,$vf1,$vf1" : : : "$2");
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* The first three rows of a matrix times x, y and z of a vector. One statement for each multiplication: func_00314600, travel_trig_update */
static inline void mat_scale(void *to, void *from, s128 a) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(a));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf5x");
    __asm__ volatile("vmuly.xyz $vf2,$vf2,$vf5y");
    __asm__ volatile("vmulz.xyz $vf3,$vf3,$vf5z");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]) : : "memory");
}

/* A matrix that scales by s in all three directions. In all 37 functions that have it the seven instructions stand together, in this
   order and from one register, so the original has them as one block of assembly. shot_tank_gun_draw */
static inline void mat_set_scale(void *to, f32 s) {
    __asm__ volatile("sqc2 $vf0,%0\n\tsq $0,%1\n\tsq $0,%2\n\tsq $0,%3\n\tswc1 %7,%4\n\tswc1 %7,%5\n\tswc1 %7,%6" : "=m"(((s128 *) to)[3]), "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((f32 *) to)[0]), "=m"(((f32 *) to)[5]), "=m"(((f32 *) to)[10]) : "f"(s));
}

/* Stores the rotation that a function such as func_001B2B10 leaves in the VU0 registers 6 to 8, with no translation */
static inline void mat_store_rotation(void *to) {
    __asm__ volatile("sqc2 $vf6,0(%0)\n\tsqc2 $vf7,16(%0)\n\tsqc2 $vf8,32(%0)\n\tsqc2 $vf0,48(%0)" : : "r"(to) : "memory");
}

/* The inverse of a rotation with a translation: the rows become columns, and the translation is turned back. The fifteen instructions
   in the middle stand in 7 functions, always in this order and always in the registers $2 to $9, while the
   address is in another one, so the original has them as one block of assembly with fixed registers. view_set_matrix */
static inline void mat_inverse(void *to, void *from) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmfc2 $2,$vf1\n\tqmfc2 $3,$vf2\n\tqmfc2 $4,$vf3\n\tqmfc2 $5,$vf0\n\t"
                     "pextlw $6,$3,$2\n\tpextuw $7,$3,$2\n\tpextlw $8,$5,$4\n\tpextuw $9,$5,$4\n\t"
                     "pcpyld $2,$8,$6\n\tpcpyud $3,$6,$8\n\tpcpyld $4,$9,$7\n\t"
                     "qmtc2 $2,$vf1\n\tqmtc2 $3,$vf2\n\tqmtc2 $4,$vf3\n\t"
                     "vmula.xyzw ACC,$vf0,$vf0\n\tvmsubax.xyzw ACC,$vf1,$vf4x\n\tvmsubay.xyzw ACC,$vf2,$vf4y\n\t"
                     "vmsubz.xyzw $vf4,$vf3,$vf4z"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}

/* The transposed matrix: rows become columns. The sixteen instructions in the middle stand in 6 functions, always in this order and always
   from the registers $2 to $7, so the original has them as one block of assembly; the order of the outputs gives the registers.
   player_message13 */
static inline void mat_transpose(void *to, void *from) {
    s128 a, b, c, d, low, high;

    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmfc2 %5,$vf1\n\tqmfc2 %4,$vf2\n\tqmfc2 %3,$vf3\n\tqmfc2 %2,$vf4\n\t"
                     "pextlw %1,%4,%5\n\tpextuw %0,%4,%5\n\tpextlw %4,%2,%3\n\tpextuw %2,%2,%3\n\t"
                     "pcpyld %5,%4,%1\n\tpcpyud %4,%1,%4\n\tpcpyld %3,%2,%0\n\tpcpyud %2,%0,%2\n\t"
                     "qmtc2 %5,$vf1\n\tqmtc2 %4,$vf2\n\tqmtc2 %3,$vf3\n\tqmtc2 %2,$vf4"
                     : "=&r"(high), "=&r"(low), "=&r"(d), "=&r"(c), "=&r"(b), "=&r"(a));
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}

/* Writes an identity matrix, made from $vf0 = (0, 0, 0, 1). func_0025DFE0 */
static inline void mat_identity(void *to) {
    s128 *row = to;
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%1\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%3\n\tprot3w %0,%0\n\tsq %0,%4"
                     : "=&r"(t), "=m"(row[3]), "=m"(row[1]), "=m"(row[0]), "=m"(row[2]));
}

#endif
