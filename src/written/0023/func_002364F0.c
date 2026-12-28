#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
s128 func_0024C608(void *);
void *func_0024C958(void *, void *);

extern M2C_UNK D_0048BD80[];
extern M2C_UNK D_00518ED0[];
extern f32 D_00535530;

void func_002364F0(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f21;
    s128 temp_v0;
    s128 temp_v0_2;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = arg0 + 0x10;
    temp_s2 = func_0024C958(temp_s1, D_00518ED0);
    D_00535530 = float_min(77.0f, M2C_FIELD(arg0, f32 *, 0x50) + 1.0f);
    temp_v0 = func_0024C608(temp_s1);
    sp0.v = temp_v0;
    temp_v0_2 = vec_add(temp_v0, M2C_FIELD((void *)D_0048BD80, s128 *, 0));
    temp_f21 = 0x1.921fb4p+1f;
    sp0.v = temp_v0_2;
    temp_f20 = func_001A2C40(2.0f * M2C_FIELD(arg0, f32 *, 0x50) * temp_f21 * 0x1.a8e138p-7f) * 0x1.b089ap-9f;
    sp0.v = vec_add(sp0.v, vec_set(temp_f20, func_001A2C40((2.0f * M2C_FIELD(arg0, f32 *, 0x50) * temp_f21 * 0x1.265b2p-7f) - 0x1.921fb4p+0f) * 0x1.5b573ep-8f, 0.0f, 0.0f));
    temp_f0 = float_min(128.0f, M2C_FIELD(arg0, f32 *, 0x50) * 3.0f);
    sp10.v = color_set(temp_f0, temp_f0, temp_f0, temp_f0 * M2C_FIELD(arg0, f32 *, 0x9C));
    M2C_FIELD(temp_s2, VecUnion *, 0x10).v = color_set(sp0.f[0], sp0.f[1], 0.0f, 0.0f);
    temp_f0_2 = func_001A2C40(((2.0f * M2C_FIELD(arg0, f32 *, 0x50) * 0x1.921fb4p+1f) / D_00535530) - 0x1.921fb4p+0f);
    M2C_FIELD(temp_s2, f32 *, 0x88) = (f32) (temp_f0_2 * 0x1.acee9cp-3f);
    M2C_FIELD(temp_s2, f32 *, 0x8C) = 0.0f;
    set_colors(temp_s2, sp10.v);
}
