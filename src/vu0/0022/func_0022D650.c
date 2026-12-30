#include "common.h"
#include "mmi.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    VecUnion place;
    u8 pad20[0x30];
    VecUnion push;
    u8 pad60[0x1A0];
} Member; /* size 0x200 */

extern f32 D_00535444, D_00535448;
extern Member D_00484280[];

static inline void set_vector(VecUnion *to, f32 x, f32 y, f32 z, f32 w) {
    to->f[0] = x;
    to->f[1] = y;
    to->f[2] = z;
    to->f[3] = w;
}

/* Two members that are nearer than 12 to each other are pushed apart. */
void func_0022D650(void) {
    s32 i, j;
    /* matching device: the zero has a variable of its own that also lives outside the loops. */
    f32 y = 0.0f;
    u8 unused[0x20];

    for (i = 0; i < 10; i++) {
        for (j = i + 1; j < 10; j++) {
            Member *a = &D_00484280[i];
            Member *b = &D_00484280[j];
            VecUnion *from = &a->place;
            VecUnion *to = &b->place;
            f32 x = from->f[0] - to->f[0];
            f32 z = from->f[2] - to->f[2];
            f32 square = x * x + z * z;

            if (float_sqrt_own(square) < D_00535444) {
                f32 none = 0.0f;
                f32 scale = 1.0f / float_sqrt_own(square);

                x *= scale;
                z *= scale;
                y = none;
                set_vector(&a->push, D_00535448 * x, y, D_00535448 * z, y);
                set_vector(&b->push, -(D_00535448 * x), -0.0f, -(D_00535448 * z), y);
            }
        }
    }
}
