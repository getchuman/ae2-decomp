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

/* Retail builds the transforms in a local matrix and discards them.
 * Matching device: pins and a scheduling constraint preserve the order of
 * position and type loads. The translation union accounts for the fifth
 * quadword of the frame, although its value stays in a register. */
void func_00352380(void)
{
    VecUnion m[4];
    register f32 unit __asm__("$f3") = 1.0f;
    VecUnion translation;
    Item *p = D_005FF440;
    int i;
    for (i = 0; i < 96; ++i, ++p) {
        if (p->enabled) {
            register s128 position __asm__("$4");
            register s32 type __asm__("$2");
            mat_identity(m);
            position = p->position;
            translation.v = position;
            type = p->type;
            __asm__("" : : "r"(type), "r"(position));
            m[3].v = translation.v;
            m[3].f[3] = unit;
            if (type == 2 || type == 5) {
                mat_set_scale(m, p->scale);
                m[3].v = translation.v;
                m[3].f[3] = unit;
            }
        }
    }
}
