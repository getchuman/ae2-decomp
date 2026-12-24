#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 w[4]; s32 page; f32 f[4]; } Glyph;
extern Glyph D_00554D44[];
extern char D_00514040[];
s128 func_0023A750(s32);

s32 func_0034BE98(s32);
void func_002155B8(void) {
    union { s128 v; s32 w[4]; } size;
    s32 i, x, y, w, h;
    Glyph *base = D_00554D44;
    s32 *count = (s32 *) base - 1;
    Glyph *p = base;

    for (i = 0; i < 10; i++, p++) {
        size.v = func_0023A750((i + 0x30) & 0xFF);
        x = size.w[0];
        y = size.w[1];
        w = size.w[2];
        h = size.w[3];
        p->page = func_0034BE98((s32) D_00514040);
        p->w[0] = x;
        p->w[1] = y;
        p->w[2] = w;
        p->w[3] = h;
        p->f[0] = x * 0.001953125f;
        p->f[1] = y * 0.001953125f;
        p->f[2] = w * 0.001953125f;
        p->f[3] = h * 0.001953125f;
        (*count)++;
    }
}
