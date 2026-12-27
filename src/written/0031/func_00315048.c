#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern void *D_004D9EC8[];
extern void *D_00535C38;
#define STATE M2C_FIELD(obj, s32 *, 0x98)
#define VALUE M2C_FIELD(obj, f32 *, 0x90)

void func_00315048(void *matrix) {
    int mode = M2C_FIELD(D_00535C38, s32 *, 0x40);
    void *obj = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
    f32 z = 1.0f, xy = 1.0f;
    f32 speed;
    /* Matching device: keep the case 2 scale adjustment in f1. */
    register f32 t __asm__("$f1");

    if ((u32)mode - 1 < 2 || mode == 5 ||
        (speed = M2C_FIELD(D_004D9EC8[0], f32 *, 0x98)) < 0.001f) {
        STATE = 0;
        return;
    }
    if (STATE == 0) {
        xy = 1.0f;
        z = speed * 0.14f + 1.0f;
    }

    switch (STATE) {
    case 1:
        STATE = 2;
        M2C_FIELD(obj, s32 *, 0x94) = 0;
        VALUE = 0.0f;
        break;
    case 2:
        VALUE += (1.0f - VALUE) * 0.65f;
        t = VALUE * 0.35f * M2C_FIELD(obj, f32 *, 0x9C);
        xy = t + 1.0f;
        z = 1.0f - t;
        if (VALUE > 0.995f)
            STATE = 3;
        break;
    case 3: {
        f32 decay;
        VALUE *= 0.4f;
        decay = VALUE * 0.35f;
        xy = decay + 1.0f;
        z = 1.0f - decay;
        if (VALUE < 0.005f)
            STATE = 0;
        break;
    }
    }
    mat_scale(matrix, matrix, vec_set(xy, xy, z, 1.0f));
}
