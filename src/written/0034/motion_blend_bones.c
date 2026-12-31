#include "anim_track.h"

void motion_blend_bones(Player *player) {
    /* Only xyz are animation channels. */
    VecUnion a, b;
    Pose *pose = (Pose *)0x70000000;
    Animation *table = D_00536720;
    s32 index = player->otherIndex;
    Animation *anim = (Animation *)((index << 6) + (s32)table);
    f32 frame = player->otherTime * 0.49999998f;
    Clip *clip = anim->clip;
    f32 weight = player->weight;
    f32 complement = 1.0f - weight;
    s32 current = (s32)frame;
    s32 next = current + 1;
    f32 t = frame - current;
    f32 u = 1.0f - t;
    Track *tracks = clip->tracks;
    s32 count = clip->count;
    s32 i;

    if (next >= anim->frames) next = 0;
    a.f[1] = complement;
    a.f[0] = weight;
    __asm__ volatile("lqc2 $vf13,%0" : : "m"(a));
    for (i = 0; i < count; i++, pose++) {
        Track *track = &tracks[i];
        s32 flags = track->flags;
        f32 *data = (f32 *)((u8 *)clip + track->offset);
        f32 *p = data + track->stride * current;
        f32 *q = data + track->stride * next;
        a.f[0] = flags & 1 ? *p++ * u + *q++ * t : track->scale[0];
        a.f[1] = flags & 2 ? *p++ * u + *q++ * t : track->scale[1];
        a.f[2] = flags & 4 ? *p++ * u + *q++ * t : track->scale[2];
        __asm__ volatile("lqc2 $vf11,%0" : : "m"(pose->scale));
        __asm__ volatile("lqc2 $vf12,%0" : : "m"(a));
        __asm__ volatile("vmulax.xyz ACC,$vf11,$vf13x");
        __asm__ volatile("vmaddy.xyz $vf11,$vf12,$vf13y");
        __asm__ volatile("sqc2 $vf11,%0" : "=m"(pose->scale));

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
        b.v = pose->rotation.v;
        a.v = func_001B2A78(a.v, b.v, player->weight);
        pose->rotation.v = a.v;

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
        __asm__ volatile("lqc2 $vf11,%0" : : "m"(pose->translation));
        __asm__ volatile("vmulax.xyz ACC,$vf11,$vf13x");
        __asm__ volatile("vmaddy.xyz $vf11,$vf5,$vf13y");
        __asm__ volatile("sqc2 $vf11,%0" : "=m"(pose->translation));
    }
}
