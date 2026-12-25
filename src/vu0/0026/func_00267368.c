#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
f32 func_001A2C40(f32);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s128 func_001B79C0(s32);
s32 func_001B7A08(s32, s32, s32);
extern u32 D_003B20E4[];
extern f32 D_00535770;
extern f32 D_00535774;
extern u32 D_003B20E4[];
extern VecUnion D_004CB860[];
extern VecUnion D_004CB870[];
extern u32 D_003B20E4[];
static inline void mat_from_quat(void *to, s128 q) {
    func_001B2B10(q);
    __asm__ volatile("sqc2 $vf6,%0\n\tsqc2 $vf7,%1\n\tsqc2 $vf8,%2\n\tsqc2 $vf0,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}
typedef struct { f32 x, angle, y; } Swing;

void func_00267368(s32 arg0, s32 arg1) {
    s128 *size;
    s128 at, turn, eye;

    M2C_MEMBER(arg0, f32 *, 8) -= D_00535774;
    M2C_MEMBER(arg0, f32 *, 8) = float_clamp(M2C_MEMBER(arg0, f32 *, 8), 1.3f, 9999.0f);
    M2C_MEMBER(arg0, f32 *, 0) -= D_00535770;
    M2C_MEMBER(arg0, f32 *, 0) = float_clamp(M2C_MEMBER(arg0, f32 *, 0), 1.3f, 9999.0f);
    switch (M2C_FIELD(arg0, s32 *, 0x90)) {
    case 0:
        if ((u32) D_003B20E4[0] % 13U == 0xB) {
            s32 volume = M2C_FIELD(arg0, s32 *, 0x98) * 0x64;

            if (volume >= 0x1000) {
                volume = 0xFFF;
            }
            if (M2C_FIELD(arg0, u16 *, 0x9C) == 1) {
                func_001B7A08(0x1E3, volume, volume);
            }
            M2C_FIELD(arg0, s32 *, 0x98)++;
        }
        if (M2C_FIELD(arg1, s32 *, 0) == 0x50) {
            if (M2C_FIELD(arg0, u16 *, 0x9C) == 1) {
                func_001B79C0(0x18A2);
            }
        }
        M2C_FIELD(arg0, s128 *, 0x40) = vec_add(M2C_FIELD(arg0, s128 *, 0x40), vec_set(6.2831851f / D_004CB870[0].f[0], 6.2831851f / D_004CB870[0].f[1], 6.2831851f / D_004CB870[0].f[2], 0.0f));
        M2C_FIELD(arg0, f32 *, 4) += 0.031415921f;
        at = vec_set(M2C_FIELD(arg0, f32 *, 0) * func_001A2C40(M2C_FIELD(arg0, f32 *, 4)), M2C_FIELD(arg0, f32 *, 8), M2C_FIELD(arg0, f32 *, 0) * func_001A2C40(M2C_FIELD(arg0, f32 *, 4) - 1.5707963f), 0.0f);
        size = &D_004CB860[0].v;
        turn = vec_set(func_001A2C40(M2C_FIELD(arg0, f32 *, 0x40)), func_001A2C40(M2C_FIELD(arg0, f32 *, 0x44) - 1.5707963f), func_001A2C40(M2C_FIELD(arg0, f32 *, 0x48)), 0.0f);
        M2C_FIELD(arg0, s128 *, 0x20) = vec_add(M2C_FIELD(arg1, s128 *, 0x80), vec_add(at, vec_mul(*size, turn)));
        M2C_FIELD(arg0, s128 *, 0x30) = vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_scale(vec_sub(M2C_FIELD(arg0, s128 *, 0x20), M2C_FIELD(arg0, s128 *, 0x30)), 0.14285714f));
        if (vec_x(vec_distance(M2C_FIELD(arg1, s128 *, 0x80), M2C_FIELD(arg0, s128 *, 0x30))) < 2.6f) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
        }
        break;
    case 1:
        if (++M2C_FIELD(arg0, s32 *, 0x94) == 5) {
            if (M2C_FIELD(arg0, u16 *, 0x9C) == 1) {
                func_001B79C0(0x18A4);
            }
        }
        break;
    }
    mat_identity((void *) (arg0 + 0x50));
    mat_from_quat((void *) (arg0 + 0x50), func_001B28A8(vec_set(0.0f, 0.0f, 1.0f, 1.0f), vec_normalize(vec_sub(M2C_FIELD(arg1, s128 *, 0x80), M2C_FIELD(arg0, s128 *, 0x30)))));
}
