#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00231B50(s32, s32, s32, s32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} __attribute__((aligned(8))) Point; /* copied in halves of 64 bits, so aligned to 8 at least */
typedef struct {
    Point now[10][8];
    Point before[10][8];
    Point speed[10][8];
    u8 unkF00[0x500];
    s32 unk1400;
    s32 unk1404;
    f32 spacing;
} Cloth;
static inline void clear(Point *p) {
    p->x = 0;
    p->y = 0;
    p->z = 0;
    p->w = 0;
}
void func_00231B78(Cloth *self, Point *origin) {
    Point at;
    s32 i;
    s32 j;

    self->unk1400 = 0;
    self->spacing = 0.5f;
    self->unk1404 = 0;
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 8; i++) {
            at.x = origin->x + self->spacing * (f32) i;
            at.y = origin->y - self->spacing * (f32) j;
            at.z = origin->z;
            at.w = 0;
            func_00231B50((s32) self, i, j, (s32) &at);
        }
    }
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 8; i++) {
            clear(&self->speed[j][i]);
            self->before[j][i] = self->now[j][i];
        }
    }
}
