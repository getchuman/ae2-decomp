#include "common.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
typedef struct { s32 pad; u16 x, y, z, w; } Rect16;

void func_002610C0(Rect16 *arg0, s128 arg1, s128 arg2) {
    VecUnion v;

    v.v = dvt_send_read_value(arg1, arg2, vec_set(0.0f, 0.0f, 255.0f, 255.0f));
    arg0->x = (u32) v.f[0];
    arg0->y = (u32) v.f[1];
    arg0->z = (u32) v.f[2];
    arg0->w = (u32) v.f[3];
}
