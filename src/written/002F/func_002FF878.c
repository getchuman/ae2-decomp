#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    f32 x, y;
} Point;
typedef struct {
    f32 a[4];
} Four;

f32 func_001A2C40(f32);
s32 func_00224820(s128, s128, s32, s32, s128, s32, f32);
s32 func_00300A88(s32, s32, s128);
extern s32 D_003B2104[];
extern Point D_004D70E0[4], D_004D7100[4];
extern Four D_00522860;

void func_002FF878(s32 self) {
    s32 mask = 0;
    Four angles = D_00522860;
    s32 i;
    f32 scale;

    for (i = 0; i < 4; i++) {
        if (func_00300A88(self, M2C_FIELD(self, s32 *, 0x3F0), vec_set(D_004D7100[i].x, D_004D7100[i].y, 0.0f, 1.0f)) != M2C_FIELD(self, s32 *, 0x3F0)) {
            mask |= 1 << i;
        }
    }
    scale = 0.0f;
    if (!(D_003B2104[0] & 0x8000)) {
        scale = func_001A2C40(M2C_FIELD(self, f32 *, 0x72C) * 1.5707963f - 1.5707963f) * -0.02f;
    }
    M2C_FIELD(self, f32 *, 0x72C) += 0.03f;
    M2C_FIELD(self, f32 *, 0x72C) = float_mod(M2C_FIELD(self, f32 *, 0x72C), 1.0f);
    for (i = 0; i < 4; i++) {
        if ((mask >> i) & 1) {
            s128 step = vec_scale(vec_set(D_004D7100[i].x, D_004D7100[i].y, 0.0f, 1.0f), scale);

            func_00224820(vec_add_xyz(vec_set(D_004D70E0[i].x, D_004D70E0[i].y, 0.0f, 1.0f), step), vec_set(1.0f, 1.0f, 0.0f, 1.0f), 0x25, 0x200,
                          vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1, angles.a[i]);
        }
    }
}
