#include "anim_track.h"

typedef struct {
    f32 rotation[3], translation[3], scale[3];
} Sample;

s32 motion_bone_find(s32, s128);

void func_00342FC0(f32 time, s32 index, s128 name, Sample *out) {
    Animation *anim = &D_00536720[index];
    s32 frames = anim->frames;
    s32 bone = motion_bone_find(index, name);
    Clip *clip = anim->clip;
    Track *track = &clip->tracks[bone];
    s32 current, next, flags, stride;
    f32 *data, *a, *b;
    f32 t, u;

    time = time * 30.0f * 0.016666666f;
    while (time > frames) time -= frames;
    current = (s32)time;
    if (current > frames - 1) current = frames - 1;
    next = current + 1 < frames ? current + 1 : 0;
    t = time - current;
    u = 1.0f - t;
    stride = track->stride;
    flags = track->flags;
    data = (f32 *)((u8 *)clip + track->offset);
    a = data + stride * current;
    b = data + stride * next;

    out->scale[0] = flags & 0x1 ? *a++ * u + *b++ * t : track->scale[0];
    out->scale[1] = flags & 0x2 ? *a++ * u + *b++ * t : track->scale[1];
    out->scale[2] = flags & 0x4 ? *a++ * u + *b++ * t : track->scale[2];
    out->rotation[0] = flags & 0x8 ? *a++ * u + *b++ * t : track->rotation[0];
    out->rotation[1] = flags & 0x10 ? *a++ * u + *b++ * t : track->rotation[1];
    out->rotation[2] = flags & 0x20 ? *a++ * u + *b++ * t : track->rotation[2];
    out->translation[0] = flags & 0x40 ? *a++ * u + *b++ * t : track->translation[0];
    out->translation[1] = flags & 0x80 ? *a++ * u + *b++ * t : track->translation[1];
    out->translation[2] = flags & 0x100 ? *a++ * u + *b++ * t : track->translation[2];
}
