#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* The names are guesses. */
typedef struct {
    s128 position;
    s128 rotation;
    s128 speed;
    s128 spin;
    s32 frames;
} Piece;

void func_001B2B10(s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s32);

/* quat_mul with the result in its own first argument. */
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

/* The matrix of a quaternion. A macro, as the one below: the game takes the address of the array only for the first row, and stores and
   loads the others by their places in the frame. */
#define quat_to_matrix(to, q) do { \
    s128 *first_ = (to); \
    func_001B2B10(q); \
    __asm__ volatile("sqc2 $vf6,0(%0)" : : "r"(first_) : "memory"); \
    __asm__ volatile("sqc2 $vf7,%0" : "=m"((to)[1])); \
    __asm__ volatile("sqc2 $vf8,%0" : "=m"((to)[2])); \
    __asm__ volatile("sqc2 $vf0,%0" : "=m"((to)[3])); \
} while (0)

/* matrix_multiply of matrix_stack.h */
#define multiply_by(m) do { \
    vu0_save_8(); \
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" \
                     : : "m"((m)[0]), "m"((m)[1]), "m"((m)[2]), "m"((m)[3])); \
    matrix_load_top(); \
    vu0_multiply_4(); \
    matrix_store_top(); \
    vu0_restore_8(); \
} while (0)

s128 func_001D8688(Piece *self) {
    VecUnion dot;
    s128 turn[4];
    s128 point;
    s128 normal;
    s32 hit;

    if (--self->frames < 0) {
        return 0;
    }
    hit = func_001D3CE0(self->position, vec_add(self->position, self->speed), &point, &normal, 7, 0);
    if (hit == 2) {
        dot.v = vec_dot(normal, self->speed);
        self->speed = vec_add(self->speed, vec_scale(normal, dot.f[0] * -2.0f));
        self->speed = vec_scale(self->speed, 0.6f);
        self->position = vec_add(point, self->speed);
    } else if (hit == 1) {
        return 0;
    } else {
        self->position = vec_add(self->position, self->speed);
    }
    self->speed = vec_sub(self->speed, vec_only_y(0.08f));
    self->speed = vec_scale(self->speed, 0.97f);
    self->rotation = quat_mul_in_place(self->spin, self->rotation);
    quat_to_matrix(turn, self->rotation);
    multiply_by(turn);
    return self->position;
}
