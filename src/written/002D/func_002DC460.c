#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s16 func_002DF4F8(s32);
s32 func_00317FB0(void);
f32 func_001A2C40(f32);
extern s32 D_00535A80;

typedef struct {
    u8 pad[104];
    f32 step;
    f32 phase;
} Motion;

void func_002DC460(s32 self) {
    VecUnion point;
    s32 mode = M2C_FIELD(D_00535A80, s32 *, 192);
    s32 target;
    f32 sine, cosine, radius;
    s128 origin;
    f32 offset, angle, distance;

    if (mode == 10 || mode == 5 || mode == 9 || mode == 8 || mode == 6) {
        return;
    }
    M2C_FIELD(self, Motion **, 132)->step = 0.0f;
    target = func_00317FB0();
    if (!target || !(M2C_FIELD(target, s32 *, 180) & 1) || func_002DF4F8(target)) {
        return;
    }
    if (M2C_FIELD(target, f32 *, 480) == 0.0f) {
        M2C_FIELD(self, Motion **, 132)->phase = 0.0f;
    }
    offset = float_abs(func_001A2C40(M2C_FIELD(self, Motion **, 132)->phase - 1.5707963f) * 5.5f);
    M2C_FIELD(self, Motion **, 132)->phase += 0x1.999998p-4f;
    if (M2C_FIELD(target, s32 *, 180) & 0x4000) {
        offset = 0.0f;
    }

    angle = M2C_FIELD(target, f32 *, 148) + 1.5707963f;
    sine = func_001A2C40(angle);
    radius = M2C_FIELD(self, f32 *, 172);
    /* The game sets XYZ only. The length uses these three lanes. */
    point.f[0] = M2C_FIELD(target, f32 *, 432) + (offset + radius + 2.5f) * sine;
    point.f[1] = M2C_FIELD(target, f32 *, 436) + radius;
    cosine = func_001A2C40(angle - 1.5707963f);
    origin = M2C_FIELD(self, s128 *, 416);
    point.f[2] = M2C_FIELD(target, f32 *, 440) + (offset + M2C_FIELD(self, f32 *, 172) + 2.5f) * cosine;
    point.v = vec_sub(point.v, origin);
    distance = vec_x(vec_length(point.v));
    M2C_FIELD(self, VecUnion *, 384).v = vec_normalize(point.v);
    /* Matching device: keep the step store before the flag update and the final clear. */
    M2C_FIELD(M2C_FIELD(self, Motion **, 132), volatile f32 *, 104) = distance * 0.25f;
    M2C_FIELD(target, s32 *, 180) &= ~2;
    M2C_FIELD(self, volatile s32 *, 152) = 0;
}
