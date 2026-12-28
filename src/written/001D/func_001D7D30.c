#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

extern M2C_UNK D_003DD300[];
extern M2C_UNK D_003DD3C0[];

f32 func_001D7D30(s32 arg0) {
    /* Matching devices: preserve the projection register allocation and
     * keep the vertical extent calculation in the first clipping test. */
    VecUnion width, height;
    s128 pos, projected, screen, rowX, rowY;
    register f32 limit __asm__("$f4");
    f32 depth;
    f32 invW;
    f32 x;
    f32 y;
    f32 dx;
    register f32 dy __asm__("$f2");
    register f32 size __asm__("$f1");
    f32 scale;
    f32 left;
    register f32 bottom __asm__("$f0");
    register f32 h __asm__("$f0");
    f32 w;

    f32 *m;

    pos = M2C_FIELD(arg0, s128 *, 0xC0);
    depth = -low_float(pcpyud_a0(mat_apply((void *)D_003DD300, pos)));
    if (depth < 0.0f || depth > 200.0f) goto outside;
    projected = mat_apply((void *)D_003DD3C0, pos);
    w = low_float(prot3w(pcpyud_a0(projected)));
    __asm__("" : : "f"(w));
    invW = 1.0f / w;
    screen = vec_scale(projected, invW);
    m = (f32 *)D_003DD3C0;
    rowX = vec_set(m[0], m[4], m[8], 0.0f);
    rowY = vec_set(m[1], m[5], m[9], 0.0f);
    width.v = vec_length(rowX);
    dx = width.f[0] * invW * 8.0f;
    height.v = vec_length(rowY);
    h = height.f[0];
    scale = h * invW;
    size = 8.0f;
    dy = scale * size;
    x = low_float(screen);
    y = low_float(prot3w(screen));
    limit = -1.0f;
    left = x + dx;
    if (left < limit) goto outside;
    __asm__("" : : : "$f1");
    __asm__("" : : "f"(dy));
    if (x - dx > 1.0f) goto outside;
    if (y + dy < limit) goto outside;
    bottom = y - dy;
    if (bottom > 1.0f) goto outside;
    goto inside;
outside:
    return -1.0f;
inside:
    return 1.0f - depth * 0.005f;
}
