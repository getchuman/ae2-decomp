#include "common.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_003DD300[];
extern s128 D_003DD3C0[];

/* The names are guesses. */
typedef struct {
    s128 pad0[12];
    s128 place;
} Thing;

static inline f32 length_of(s128 v) {
    VecUnion r;

    r.v = vec_length(v);
    return r.f[0];
}

/* How near a thing in the picture is: 1 to 0, or -1 outside of it. */
f32 func_001D7D30(Thing *self) {
    s128 screen;
    f32 scale;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    s128 wide;
    s128 high;
    f32 depth = -low_float(pcpyud_a0(mat_apply(D_003DD300, self->place)));

    if (depth < 0.0f || depth > 200.0f) {
        return -1.0f;
    }
    screen = mat_apply(D_003DD3C0, self->place);
    scale = 1.0f / low_float(prot3w(pcpyud_a0(screen)));
    screen = vec_scale(screen, scale);
    wide = vec_set(((f32 *)D_003DD3C0)[0], ((f32 *)D_003DD3C0)[4], ((f32 *)D_003DD3C0)[8], 0.0f);
    high = vec_set(((f32 *)D_003DD3C0)[1], ((f32 *)D_003DD3C0)[5], ((f32 *)D_003DD3C0)[9], 0.0f);
    width = length_of(wide) * scale * 8.0f;
    height = length_of(high) * scale * 8.0f;
    x = low_float(screen);
    /* matching device: y by way of `scale`, it takes its register after x that way. */
    scale = low_float(prot3w(screen));
    y = scale;
    if (x + width < -1.0f || x - width > 1.0f) {
        return -1.0f;
    }
    if (y + height < -1.0f || y - height > 1.0f) {
        return -1.0f;
    }
    return 1.0f - depth * 0.005f;
}
