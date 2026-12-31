#include "anim_track.h"

extern VecUnion D_005E0E60[];
void func_001B2B10(s128);

void func_00343CB0(Player *player) {
    /* Only xyz are animation channels. */
    VecUnion a, b;
    VecUnion (*pose)[4] = (VecUnion (*)[4])0x70000000;
    Animation *table = D_00536720;
    s32 index = player->index;
    Animation *anim = (Animation *)((index << 6) + (s32)table);
    f32 frame = player->time * 0.49999998f;
    Clip *clip = anim->clip;
    s32 current = (s32)frame;
    s32 next = current + 1;
    f32 t = frame - current;
    f32 u = 1.0f - t;
    Track *tracks = clip->tracks;
    s32 count = clip->count;
    s32 i;

    if (next >= anim->frames) next = 0;
    for (i = 0; i < count; i++, pose++, tracks++) {
        Track *track = tracks;
        s32 flags = track->flags;
        f32 *data = (f32 *)((u8 *)clip + track->offset);
        f32 *p = data + track->stride * current;
        f32 *q = data + track->stride * next;
        f32 x, y, z;

        x = flags & 1 ? *p++ * u + *q++ * t : track->scale[0];
        y = flags & 2 ? *p++ * u + *q++ * t : track->scale[1];
        z = flags & 4 ? *p++ * u + *q++ * t : track->scale[2];
        D_005E0E60[i].f[0] = x;
        D_005E0E60[i].f[1] = y;
        D_005E0E60[i].f[2] = z;

        if (flags & 0x8) {
            a.f[0] = *p++;
            b.f[0] = *q++;
        } else {
            a.f[0] = track->rotation[0];
            b.f[0] = track->rotation[0];
        }
        if (flags & 0x10) {
            a.f[1] = *p++;
            b.f[1] = *q++;
        } else {
            a.f[1] = track->rotation[1];
            b.f[1] = track->rotation[1];
        }
        if (flags & 0x20) {
            a.f[2] = *p++;
            b.f[2] = *q++;
        } else {
            a.f[2] = track->rotation[2];
            b.f[2] = track->rotation[2];
        }
        radians(a.v, b.v);
        a.v = func_001B2928(a.v);
        b.v = func_001B2928(b.v);
        a.v = func_001B2A78(a.v, b.v, t);
        func_001B2B10(a.v);
        __asm__ volatile("sqc2 $vf6,%0" : "=m"((*pose)[0]));
        __asm__ volatile("sqc2 $vf7,%0" : "=m"((*pose)[1]));
        __asm__ volatile("sqc2 $vf8,%0" : "=m"((*pose)[2]));

        if (flags & 0x40) {
            b.f[0] = *p++;
            a.f[0] = *q++;
        } else {
            a.f[0] = b.f[0] = track->translation[0];
        }
        if (flags & 0x80) {
            b.f[1] = *p++;
            a.f[1] = *q++;
        } else {
            a.f[1] = b.f[1] = track->translation[1];
        }
        if (flags & 0x100) {
            b.f[2] = *p++;
            a.f[2] = *q++;
        } else {
            a.f[2] = b.f[2] = track->translation[2];
        }
        blend_translation(&b, &a, u, t);
        __asm__ volatile("sqc2 $vf5,%0" : "=m"((*pose)[3]));
    }
}
