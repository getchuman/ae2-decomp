#include "common.h"
#include "vu0.h"

typedef struct {
    s32 type, enabled;
    u8 pad8[4];
    f32 scale;
    u8 pad10[48];
    s128 position;
} Item;

extern Item D_005FF440[];

/* Builds the transform of every item in a local matrix and discards it. The game's frame has room for one vector more
 * than the matrix; that it was a copy of the position is a guess. The names are guesses. */
void func_00352380(void)
{
    VecUnion m[4];
    VecUnion translation;
    /* Matching device: without these two tied registers 1.0f goes to f1, and the item and the position change places. */
    register f32 unit __asm__("$f3") = 1.0f;
    register s128 position __asm__("$4");
    s32 type;
    Item *p = D_005FF440;
    int i;

    for (i = 0; i < 96; i++, p++) {
        if (p->enabled) {
            mat_identity(m);
            position = p->position;
            type = p->type;
            m[3].v = position;
            m[3].f[3] = unit;
            translation.v = position;
            if (type == 2 || type == 5) {
                mat_set_scale(m, p->scale);
                m[3].v = position;
                m[3].f[3] = unit;
            }
        }
    }
}
