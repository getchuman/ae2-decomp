#include "vu0.h"
#include "version.h"

typedef struct {
    s128 origin;
    f32 frequencyX, scaleX, phaseX;
    f32 frequencyZ, scaleZ, phaseZ;
} Motion;

extern f32 float_cos(f32);

s128 func_001C1AC8(Motion *m, s32 frame) {
    f32 t = PER_FRAME((f32)frame);
    f32 phase = 1.5707963f;
    f32 x = float_cos(m->frequencyX * t + m->phaseX - phase);
    f32 z = float_cos(m->frequencyZ * t + m->phaseZ - phase);
    return vec_add(vec_set(x * m->scaleX, 0.0f, z * m->scaleZ, 0.0f), m->origin);
}
