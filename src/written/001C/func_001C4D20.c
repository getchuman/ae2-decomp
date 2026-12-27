#include "common.h"

typedef struct {
    f32 t;
    u8 pad[12];
    union { s128 q; u16 h[8]; } position;
    s128 reserved;
} Point;

typedef struct {
    u16 count;
    u8 pad[0x2E];
    /* Two banks of 16 samples, as initialized by func_001C4A90. */
    Point points[16];
    Point extra[16];
} Trail;

extern Trail D_0054A980[];
extern s32 D_003B2104[];

void func_001C4D20(void) {
    Trail *t;
    s32 i, j;

    if (D_003B2104[0] & 0x8001) {
        return;
    }
    for (i = 0, t = D_0054A980; i < 8; i++, t++) {
        if (t->count) {
            for (j = 0; j < t->count - 1; j++) {
                t->points[j].position.q = t->points[j + 1].position.q;
                t->extra[j].position.q = t->extra[j + 1].position.q;
            }
            if (--t->count < 2) {
                t->count = 0;
            }
        }
    }
}
