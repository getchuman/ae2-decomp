#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "float_minmax.h"
extern s32 D_00536524;
extern s32 D_00536528;
typedef struct { f32 r; f32 x, y, dx, dy, c; } Item;
typedef struct { Item t[8]; s32 pad[4]; s32 n; s32 q[3]; } Group;
static inline void step(Group *g) {
    /* Matching device: separate the count check in v0 from the countdown in v1. */
    register s32 j __asm__("$3");
    Item *p;
    register s32 count __asm__("$2") = g->n;
    if (count <= 0) return;
    j = count;
    p = g->t;
    do {
        p->x = float_mod(p->x + p->dx, 6.2831851f);
        p->y = float_mod(p->y + p->dy, 6.2831851f);
        p->c = random_unit();
        p++;
    } while (--j);
}
void func_001D8120(void) {
    s32 i;

    for (i = 0; i < D_00536528; i++) {
        step(&((Group *) D_00536524)[i]);
    }
}
