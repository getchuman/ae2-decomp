#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "version.h"

f32 float_cos(f32);
void func_00323C98(f32, f32, s128, s32);
extern s32 D_00535A80;

void func_003239C8(s32 arg0) {
    s32 st, d, c;
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0xB) {
        return;
    }
    st = M2C_FIELD(arg0, s32 *, 0x264);
    if (st == 0) {
        f32 b, a = M2C_FIELD(arg0, f32 *, 0x26C);
        if (a == 0.0f) {
            return;
        }
        b = a * 0.85f;
        M2C_FIELD(arg0, f32 *, 0x26C) = b;
        func_00323C98(M2C_FIELD(arg0, f32 *, 0x254), M2C_FIELD(arg0, f32 *, 0x250), M2C_FIELD(arg0, s128 *, 0x1A0), ((s32) (b * 128.0f) << 0x18) | 0x808080);
        return;
    }
    if (st == 1) {
        M2C_FIELD(arg0, f32 *, 0x268) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x26C) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x264) = 2;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x270) != 0) {
        M2C_FIELD(arg0, f32 *, 0x268) = float_mod(M2C_FIELD(arg0, f32 *, 0x268) + 0.4f, 3.1415926f);
        d = (s32) (float_cos(M2C_FIELD(arg0, f32 *, 0x268) - 1.5707963f) * 40.0f);
    } else {
        d = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x26C) += (1.0f - M2C_FIELD(arg0, f32 *, 0x26C)) * 0.25f;
    c = 0x80 - d;
    func_00323C98(M2C_FIELD(arg0, f32 *, 0x254), M2C_FIELD(arg0, f32 *, 0x250), M2C_FIELD(arg0, s128 *, 0x1A0), ((s32) (M2C_FIELD(arg0, f32 *, 0x26C) * 128.0f) << 0x18) | (d + 0x80) | ((c << 8) | (c << 0x10)));
    if (++M2C_FIELD(arg0, s32 *, 0x264) > FRAMES(0x5A)) {
        M2C_FIELD(arg0, s32 *, 0x264) = 0;
    }
}
