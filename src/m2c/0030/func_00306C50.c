#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0660[];
typedef struct { u8 h[0x288]; s32 a, b; s32 v[3]; u8 z[4]; s8 c, d; } Work;

void func_00306C50(void) {
    s32 i;
    Work *w = (Work *) D_003E0660;
    w->a = 0;
    w->b = 0;
    for (i = 0; i < 3; i++) w->v[i] = 0;
    ((Work *) D_003E0660)->c = 0;
    ((Work *) D_003E0660)->d = 0;
}
