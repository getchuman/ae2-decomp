#include "common.h"
#include "float_minmax.h"

s32 func_001C4A50(void);
s32 texture_find_text(s32);
typedef struct { f32 a; u8 b[0x2C]; } Step;
typedef struct { s16 a, b; s32 c, d; s8 e; u8 f[0x23]; Step x[16]; Step y[16]; } Curve;
extern Curve D_0054A980[];

s32 func_001C4A90(s32 arg0, s32 arg1, s32 arg2) {
    s32 n, i, r;

    if (arg0 < 2) {
        arg0 = int_clamp(arg0, 2, 0x10);
    }
    if (arg1 < 2 || arg1 > 8) {
        arg1 = int_clamp(arg1, 2, 8);
    }
    n = func_001C4A50();
    r = -1;
    if (n >= 0) {
        Curve *p = &D_0054A980[n];
        p->c = arg1;
        p->b = arg0;
        p->a = arg0;
        p->d = texture_find_text(arg2);
        p->e = 1;
        for (i = 0; i < arg0; i++) {
            f32 t = (f32) i / (f32) (arg0 - 1);
            p->x[i].a = t;
            p->y[i].a = t;
        }
        r = n;
    }
    return r;
}
