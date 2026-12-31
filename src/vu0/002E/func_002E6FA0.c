#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "any_field.h"
#include "version.h"
f32 float_cos(f32);
s128 sound_play(s32);
void func_002EA278(s32, s32);
f32 func_00318890(s32, s32) __attribute__((pure)) __attribute__((pure)) __attribute__((pure)) __attribute__((pure));
#define Fq(p, off) M2C_FIELD(p, VecUnion *, off)

s32 func_002E6FA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 fall, way, far, count;
    f32 low;
    s128 to;

    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        sound_play(0xB1);
        M2C_FIELD(arg0, s32 *, 0x34) &= 0xFFEBFFFF;
        M2C_FIELD(arg0, s32 *, 0x38) &= 0x1FFFFFFF;
        M2C_FIELD(arg2, s32 *, 0x10) |= 0x80000;
        if (M2C_FIELD(arg0, s32 *, 0x38) & 0x8000) {
            M2C_FIELD(arg2, s32 *, 8) |= 0x400000;
            way = M2C_FIELD(arg0, f32 *, 0x14) - 0.78539813f;
        } else {
            M2C_FIELD(arg2, s32 *, 8) |= 0x800000;
            way = M2C_FIELD(arg0, f32 *, 0x14) + 0.78539813f;
        }
        Fq(arg1, 0x220).v = Fq(arg1, 0x1E0).v = vec_set(-float_cos(way - 1.5707963f), 0.0f, float_cos(way), 1.0f);
        Fq(arg1, 0x60).v = vec_normalize(vec_sub(Fq(arg1, 0xA0).v, Fq(arg1, 0x80).v));
        M2C_FIELD(arg0, s32 *, 0x68) = 0x2710;
        M2C_FIELD(arg0, s32 *, 0x38) |= 0x40;
        far = vec_x(vec_distance(Fq(arg1, 0xA0).v, Fq(arg1, 0x80).v));
        M2C_FIELD(arg0, f32 *, 0x50) = far * 0.068f;
        if (far > 15.0f) {
            M2C_FIELD(arg0, f32 *, 0x50) = ((far - 15.0f) * M2C_FIELD(M2C_FIELD(arg0, s32 *, 0), f32 *, 0x38) + 15.0f) * 0.068f;
        }
        M2C_FIELD(arg0, f32 *, 0x50) *= func_00318890(arg0, 6);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        M2C_FIELD(arg1, f32 *, 0xC4) = 0.0f;
    case 1:
        Fq(arg1, 0x60).v = vec_normalize(vec_sub(Fq(arg1, 0xA0).v, Fq(arg1, 0x80).v));
        to = vec_scale(Fq(arg1, 0x60).v, M2C_FIELD(arg0, f32 *, 0x50));
        fall = M2C_FIELD(arg0, f32 *, 0x28);
        count = M2C_FIELD(arg1, f32 *, 0xC4);
        Fq(arg1, 0x70).v = vec_add(Fq(arg1, 0x70).v, vec_with_y(to, low_float(prot3w(to)) - fall * count * 0.5f));
        to = vec_length(Fq(arg1, 0x70).v);
        low = Fq(arg1, 0x80).f[1];
        M2C_FIELD(arg1, f32 *, 0xC0) = vec_x(to);
        if (low < 0.0f) {
            Fq(arg1, 0x80).f[1] = 0.0f;
        }
        if (M2C_FIELD(arg2, s32 *, 0x18) == 2) {
            M2C_FIELD(arg2, s32 *, 8) |= 2;
        }
        if ((Fq(arg1, 0x80).f[1] <= 0.0f && count != 0.0f) || (M2C_FIELD(arg0, s32 *, 0x38) & 0x400)) {
            M2C_FIELD(arg2, s32 *, 8) &= ~2;
            M2C_FIELD(arg3, s32 *, 0x34) = 2;
        }
        M2C_FIELD(arg1, f32 *, 0xC4) = count + 1.0f;
        break;
    case 2:
        if (M2C_FIELD(arg2, s32 *, 0x1C) == 0 && M2C_FIELD(arg2, f32 *, 0x24) == M2C_FIELD(arg2, f32 *, 0x2C)) {
            M2C_FIELD(arg0, s32 *, 0x34) &= ~0x400;
            M2C_FIELD(arg2, s32 *, 0x10) &= 0xFFF7FFFF;
            M2C_FIELD(arg0, s32 *, 0x68) = FRAMES(0x3C);
            M2C_FIELD(arg0, s32 *, 0x34) &= ~0xC;
            M2C_FIELD(arg0, s32 *, 0x38) &= ~0x40;
            func_002EA278(arg0, arg3);
        }
        break;
    }
    return 0;
}
