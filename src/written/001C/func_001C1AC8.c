#include "vu0.h"

typedef struct {
    s128 origin;
    f32 frequencyX, scaleX, phaseX;
    f32 frequencyZ, scaleZ, phaseZ;
} Motion;

extern f32 func_001A2C40(f32);
extern f32 D_0052E004;

s128 func_001C1AC8(Motion *m, s32 frame) {
    f32 t = (f32)frame;
    f32 phase = D_0052E004;
    f32 x = func_001A2C40(m->frequencyX * t + m->phaseX - phase);
    f32 z = func_001A2C40(m->frequencyZ * t + m->phaseZ - phase);
    return vec_add(vec_set(x * m->scaleX, 0.0f, z * m->scaleZ, 0.0f), m->origin);
}
