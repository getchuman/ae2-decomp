#include "common.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
extern s32 D_00534720;
extern Vector D_003DD270[];
extern f32 D_0052D998;

s128 func_0019FA70(s32 mode) {
    Vector size;
    f32 x = D_003DD270[0].f[2], y = D_003DD270[0].f[3];

    if (mode == 0) {
        mode = D_00534720;
    }
    switch (mode) {
    case 2:
        size.f[0] = x;
        size.f[1] = y * 0.75f;
        break;
    case 4:
        size.f[1] = y * 0.75f;
        size.f[0] = y * 0.75f * D_0052D998;
        break;
    }
    return size.v;
}
