#include "common.h"
#include "float_minmax.h"

typedef struct { u8 p0[0x120]; s32 f120; s32 f124; s32 f128; f32 f12C; f32 f130; f32 f134; f32 f138; f32 f13C; } T004D08F0;
extern T004D08F0 D_004D08F0;

void func_00272160(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 arg1_ = arg1;
    f32 tmp72;

    if ((arg0 != 0) && ((D_004D08F0.f120 <= 0) || !(fparg0 < (D_004D08F0.f12C - 0.1f)))) {
        tmp72 = float_clamp(fparg1, 0.0f, 15.0f);
        D_004D08F0.f120 = arg0;
        D_004D08F0.f138 = 0.0f;
        D_004D08F0.f12C = (f32) (fparg0 * 0.5f);
        D_004D08F0.f130 = (f32) ((tmp72 * 6.2831851f) * 0.016666666f);
        D_004D08F0.f124 = arg0;
        D_004D08F0.f128 = arg1_;
        D_004D08F0.f134 = fparg2;
        D_004D08F0.f13C = 0.0f;
    }
}
