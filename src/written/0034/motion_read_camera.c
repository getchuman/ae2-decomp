#include "anim_track.h"

typedef struct {
    s32 stride, flags;
    u8 pad[8];
    f32 defaults[8];
    f32 data[0];
} Channels;

void motion_read_camera(s32 index, VecUnion *out, f32 time) {
    VecUnion a[3], b[3];
    Clip *clip = ((Animation *)((s32)D_00536720 + (index << 6)))->clip;
    Channels *channels = (Channels *)clip->tracks;
    f32 frame = time * 0.49999998f;
    s32 current = (s32)frame;
    f32 count = (f32)clip->frameCount;
    f32 *base = (f32 *)((u8 *)clip + 0x40);
    s32 stride = channels->stride;
    s32 flags = channels->flags;
    f32 *p = base + stride * current;
    f32 *q = p;
    f32 t, u;

    if (current + 1 < count) q += stride;
    t = frame - current;
    u = 1.0f - t;

    if (flags & 0x1) {
        a[0].f[0] = *p++;
        b[0].f[0] = *q++;
    } else {
        b[0].f[0] = a[0].f[0] = channels->defaults[0];
    }
    if (flags & 0x2) {
        a[0].f[1] = *p++;
        b[0].f[1] = *q++;
    } else {
        b[0].f[1] = a[0].f[1] = channels->defaults[1];
    }
    if (flags & 0x4) {
        a[0].f[2] = *p++;
        b[0].f[2] = *q++;
    } else {
        b[0].f[2] = a[0].f[2] = channels->defaults[2];
    }
    if (flags & 0x8) {
        a[1].f[0] = *p++;
        b[1].f[0] = *q++;
    } else {
        b[1].f[0] = a[1].f[0] = channels->defaults[3];
    }
    if (flags & 0x10) {
        a[1].f[1] = *p++;
        b[1].f[1] = *q++;
    } else {
        b[1].f[1] = a[1].f[1] = channels->defaults[4];
    }
    if (flags & 0x20) {
        a[1].f[2] = *p++;
        b[1].f[2] = *q++;
    } else {
        b[1].f[2] = a[1].f[2] = channels->defaults[5];
    }
    if (flags & 0x40) {
        a[2].f[0] = *p++;
        b[2].f[0] = *q++;
    } else {
        b[2].f[0] = a[2].f[0] = channels->defaults[6];
    }
    if (flags & 0x80) {
        a[2].f[1] = *p++;
        b[2].f[1] = *q++;
    } else {
        b[2].f[1] = a[2].f[1] = channels->defaults[7];
    }
    out[0].f[0] = a[0].f[0] * u + b[0].f[0] * t;
    out[0].f[1] = a[0].f[1] * u + b[0].f[1] * t;
    out[0].f[2] = a[0].f[2] * u + b[0].f[2] * t;
    out[1].f[0] = a[1].f[0] * u + b[1].f[0] * t;
    out[1].f[1] = a[1].f[1] * u + b[1].f[1] * t;
    out[1].f[2] = a[1].f[2] * u + b[1].f[2] * t;
    out[2].f[0] = a[2].f[0] * u + b[2].f[0] * t;
    out[2].f[1] = a[2].f[1] * u + b[2].f[1] * t;
}
