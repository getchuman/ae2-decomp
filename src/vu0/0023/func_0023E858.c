#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "float_minmax.h"
void func_00241D68(s32);
extern f32 D_0048C700[];
static inline f32 wrap_low(f32 x, f32 half, f32 full) {
    return float_mod(x - half, full) + half;
}
static inline f32 wrap_high(f32 x, f32 half, f32 full) {
    return float_mod(x + half, full) - half;
}
void func_0023E858(s32 arg0) {
    f32 d, r;
    func_00241D68(arg0);
    M2C_FIELD(arg0, f32 *, 0x64) = D_0048C700[M2C_FIELD(arg0, s32 *, 0x60)];
    d = M2C_FIELD(arg0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0x6C);
    if (d < 0.0f) {
        r = wrap_low(d, 3.1415926f, 6.2831851f);
    } else {
        r = wrap_high(d, 3.1415926f, 6.2831851f);
    }
    M2C_FIELD(arg0, f32 *, 0x6C) += r * 0.125f;
}
