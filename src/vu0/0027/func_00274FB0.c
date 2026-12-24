#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_003B2118[];
extern VecUnion D_005D6650[];
typedef struct { u8 unk0[8]; s32 unk8; u8 unkC[0x84]; s32 unk90; } S8F0;
extern S8F0 D_004D08F0;
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s32 func_0026F938(void);
s32 func_002C6738(void);

void func_00274FB0(s32 arg0) {
    VecUnion u;
    s128 out[4];
    f32 k;
    u64 id;
    s128 top, at;
    s32 r, s;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 3 || M2C_FIELD(arg0, s32 *, 0x60) == 2) {
        return;
    }
    id = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) >= 0) {
        id = (u32) func_002C6738();
    }
    k = 0.5f;
    if (D_003B2118[0] == 4) {
        k = 1.0f;
    }
    top = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x90), vec_only_y(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x64), f32 *, 0x4C) * k + M2C_FIELD(arg0, f32 *, 0xB4) * 2.0f));
    at = M2C_FIELD(arg0, s128 *, 0x150);
    r = func_001D3CE0(top, vec_add_xyz(at, vec_with_length(vec_sub(top, at), 0.49999998f)), &out[0], &out[1], 5, id);
    s = func_001D3CE0(M2C_FIELD(arg0, s128 *, 0xC0), vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x90), vec_only_y(41.999997f)), &out[2], &out[3], 5, 0);
    if (s == 2) {
        if (r != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1F8) < 8) {
                M2C_FIELD(arg0, s32 *, 0x1F8)++;
            }
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1F8)--;
        }
        if (r == 2 && M2C_FIELD(arg0, f32 *, 0x94) < M2C_FIELD(arg0, f32 *, 0x154) - (M2C_FIELD(arg0, f32 *, 0x1D0) + M2C_FIELD(arg0, f32 *, 0x78)) - 20.0f) {
            M2C_FIELD(arg0, s32 *, 0x1F4) = 10;
            M2C_FIELD(arg0, f32 *, 0x1DC) = float_max(M2C_FIELD(arg0, f32 *, 0x1DC) * 0.9f, 10.0f);
            M2C_FIELD(arg0, f32 *, 0x1D8) = M2C_FIELD(arg0, f32 *, 0x1D8) * 0.8f + M2C_FIELD(arg0, f32 *, 0x1DC) * 0.2f;
        }
    }
    if (r == 0 && (M2C_FIELD(arg0, s8 *, 0x81) != 0 || M2C_FIELD(arg0, f32 *, 0x1EC) != 0.0f) && M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        if (--M2C_FIELD(arg0, s32 *, 0x1F4) <= 0) {
            M2C_FIELD(arg0, s8 *, 0x20D) = 0;
            M2C_FIELD(arg0, s8 *, 0x20C) = 0;
            if (M2C_FIELD(arg0, f32 *, 0x1DC) < 20.0f) {
                M2C_FIELD(arg0, f32 *, 0x1DC) = 20.0f;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        M2C_FIELD(arg0, s8 *, 0x20D) = 1;
        u.v = vec_sub_xyz(M2C_FIELD(arg0, s128 *, 0x160), vec_with_length(vec_with_y(vec_sub(M2C_FIELD(arg0, s128 *, 0x160), M2C_FIELD(arg0, s128 *, 0x150)), 0.0f), M2C_FIELD(arg0, f32 *, 0x1D8)));
        {
            f32 x = u.f[0];
            f32 z = u.f[2];

            M2C_FIELD(arg0, f32 *, 0x150) = x;
            M2C_FIELD(arg0, f32 *, 0x158) = z;
        }
        if (func_0026F938() == D_004D08F0.unk8) {
            D_004D08F0.unk90 = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F8) >= 8) {
        f32 y = M2C_FIELD(arg0, f32 *, 0xC4) + M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x64), f32 *, 0x4C) * 0.4f;

        if (y < D_005D6650[0].f[1]) {
            D_005D6650[0].f[1] = y;
        }
    }
}
