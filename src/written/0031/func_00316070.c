#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
void func_001C91E8(s32, f32);
f32 func_0031B9D8(s32, s32);
f32 func_00336210(f32);
void *func_00343410(s32, s128);
void func_00343638(s32, s128, s32);

/* Matching device: retain the alias with float stores so the pointer is fetched after setting the angles. */
extern union { f32 f; void *p; } D_004D9EC8[];
extern M2C_UNK D_005244F0[];
extern M2C_UNK D_00524500[];


#define FLT(o) M2C_FIELD(arg0, f32 *, o)

void func_00316070(void *arg0, void *arg1) {
    VecUnion delta;
    f32 height;
    f32 angle;

    void *source;
    s128 rotZ[4], rotX[4], rotY[4];
    struct { Pair64 row[4]; } matrix;

    if (M2C_FIELD(arg0, s32 *, 0xC0) == 5 && (M2C_FIELD(arg0, s32 *, 0x10) & 0x70000))
        return;
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 0x102) && ((u32) (M2C_FIELD(arg0, s32 *, 4) - 6) >= 4U) && !(M2C_FIELD(arg0, s32 *, 0x1F8) & 0xF0)) {
        source = func_00343410(M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD((void *)D_005244F0, s128 *, 0));
        matrix = *(__typeof__(matrix) *)source;
        mat_identity(rotZ);
        mat_identity(rotX);
        mat_identity(rotY);
        angle = func_00336210(func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0xC4)) - M2C_FIELD(arg0, f32 *, 0x94));
        if (angle < 1.1780972f || angle > 5.105088f) {
            if (angle > 3.1415926f)
                angle -= 6.2831851f;
            FLT(0x2A0) = -angle * 0.48f;
            FLT(0x2A4) = angle * 0.66f;
            height = M2C_FIELD(D_004D9EC8[0].p, f32 *, 0x1A4);
            angle = -60.0f;
            if (!(height > 60.0f))
                angle = -height;
            FLT(0x2A8) = angle * 0.025f;
        } else {
            FLT(0x2A0) = 0.0f;
            FLT(0x2A4) = 0.0f;
            FLT(0x2A8) = 0.0f;
        }
        delta.v = vec_sub(M2C_FIELD(arg0, s128 *, 0x2A0), M2C_FIELD(arg0, s128 *, 0x2B0));
        FLT(0x2B0) += delta.f[0] * 0.1f;
        FLT(0x2B4) += delta.f[1] * 0.1f;
        FLT(0x2B8) += delta.f[2] * 0.1f;
        func_001C91E8((s32) &rotZ, FLT(0x2B8));
        func_001C9108((s32) &rotX, M2C_FIELD(arg0, f32 *, 0x2B0));
        func_001C9178((s32) &rotY, M2C_FIELD(arg0, f32 *, 0x2B4));
        mat_mul(&matrix, &matrix, rotZ);
        mat_mul(&matrix, &matrix, rotX);
        mat_mul(&matrix, &matrix, rotY);
        func_00343638(M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD((void *)D_00524500, s128 *, 0), (s32) &matrix);
    }
}
