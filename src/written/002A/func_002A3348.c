#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "vec_y_offset.h"

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
extern s32 D_003B2100[];
extern s128 D_003DD3C0[];
void func_002C0CD8(s32, s32, s128, f32, f32, f32, f32);

s128 func_0026FAD0(void);
s32 func_001C57B8(s32);
s32 func_001DA978(s32);
s32 func_002711C0(void);

void func_002A3348(s32 arg0) {
    s128 out[2];
    VecUnion v;
    s32 i;

    if (D_003B2100[0] != 0) {
        return;
    }
    if (func_002711C0() == 0) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x1024) = float_max(M2C_FIELD(arg0, f32 *, 0x1024) - 0.06f, 0.0f);
    func_002C0CD8(arg0, 1, M2C_FIELD(arg0, s128 *, 0x8E0), 9.9999e+05f, 9.999e+04f, -9.999e+04f, 2.0943947f);
    if (M2C_FIELD(arg0, s32 *, 0x1020) <= 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0x1020)++;
    }
    M2C_FIELD(arg0, s8 *, 0x101C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1018) > 0) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1018); i++) {
            s32 t = func_001DA978(func_001C57B8(M2C_FIELD(arg0 + i * 4, s32 *, 0xFF8)));
            s128 eye, p;
            f32 d;

            if (t == 0) {
                continue;
            }
            eye = func_0026FAD0();
            p = vec_add(M2C_FIELD(t, s128 *, 0x10), vec_y_offset(5.0f));
            d = vec_x(vec_length(vec_sub(p, eye)));
            if (d > 300.0f) {
                continue;
            }
            v.v = mat_apply(D_003DD3C0, p);
            if (v.f[2] <= 0.0f) {
                continue;
            }
            if (d <= 20.0f) {
                M2C_FIELD(arg0, s8 *, 0x101C) = 1;
                continue;
            }
            p = vec_add(p, vec_with_length(vec_sub(eye, p), 20.0f));
            if (func_001D3CE0(p, eye, &out[0], &out[1], 1, (u32) t) == 0) {
                M2C_FIELD(arg0, s8 *, 0x101C) = 1;
            }
        }
    }
}
