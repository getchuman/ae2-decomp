#include "common.h"

void func_0024DA80(void);

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    s32 unk0[4];
    Vector points[1];
} Trail;

static inline Vector *trail_point(Trail *self, s32 i) {
    return &self->points[i];
}

s128 func_0024DE10(Trail *self, s32 i) {
    func_0024DA80();
    self->points[i].f[3] = 1.0f;
    return trail_point(self, i)->v;
}
