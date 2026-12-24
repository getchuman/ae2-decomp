#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

#include "gs_packet.h"
#include "mmi.h"
#include "float_minmax.h"
extern s32 D_00536608;

void *func_00204B18(void *, f32, f32, f32);
void *func_00204660(void *, f32, f32, f32);
static inline s32 pack4(s32 r, s32 g, s32 b, s32 a) { return low_word(pextlb(pextlb(a, g), pextlb(b, r))); }
static inline GsEntry *tile(GsEntry *p, s32 n, f32 x, f32 y, f32 size) {
    if (n % 5 == 0) {
        p = func_00204B18(p, x, y, size);
    } else {
        p = func_00204660(p, x, y, size);
    }
    return p;
}
GsEntry *func_00204F28(GsEntry *p) {
    f32 t = float_max((f32) (0x5A - D_00536608), 0.0f) * 0.011111111f;
    s32 c = (s32) (t * 256.0f);
    f32 size, x, y, ox, oy, sx, sy;
    s32 i, j, n, nx, ny, r, g, b, a;
    s128 lo, hi;
    a = int_min(c + 0x40, 0xFF);
    b = int_min(c + 0x80, 0xFF);
    g = int_min(c + 0x38, 0xFF);
    r = int_min(c + 0x28, 0xFF);
    hi = pextlb(b, r);
    lo = pextlb(a, g);
    p->l[0] = (u32) low_word(pextlb(lo, hi));
    p->l[1] = 1;
    p++;
    size = t * t * 512.0f + 40.0f;
    x = (f32) D_00536608;
    y = x * 2.23f;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    sx = size * 3.0f;
    sy = size * 0.866f;
    nx = (s32) ((f32) (s32) x / sx);
    ny = (s32) ((f32) (s32) y / (sy + sy));
    ox = (f32) nx * sx - x;
    oy = (f32) ny * (sy + sy) - y;
    n = nx + ny * 2;
    for (y = 0.0f, j = 0; ; j++) {
        for (x = 0.0f, i = 0; ; i++) {
            p = tile(p, j + i + n, ox + x, oy + y, size - 2.0f);
            if (j != 0) {
                p = tile(p, i - j + n, ox + x, oy - y, size - 2.0f);
            }
            if (i != 0) {
                s32 k = -i;
                p = tile(p, j + k + n, ox - x, oy + y, size - 2.0f);
                if (j != 0) {
                    p = tile(p, k - j + n, ox - x, oy - y, size - 2.0f);
                }
            }
            x += size * 3.0f;
            if (x > size * 3.0f + 256.0f) break;
        }
        if (j & 1) {
            ox -= size * 1.5f;
        } else {
            ox += size * 1.5f;
        }
        y += sy;
        if (y > sy + sy + 224.0f) break;
    }
    return p;
}
