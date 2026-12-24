#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "any_field.h"
extern s128 D_004D5D40[];
extern u64 D_003E01C0[];
extern f32 D_00535944;

s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s32 func_002711C0(void) __attribute__((pure));
void func_001AE3F8(s32, s32);
void func_001C9550(s32, s128);
void func_002707B0(s32, s32);

void func_002C81E0(s32 arg0) {
    s128 from = func_0026FB20(-1);
    s128 to = func_0026FB60(-1);
    f32 k, j;
    s32 i;
    s128 at;

    at = vec_add_xyz(vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_set(0.0f, 12.9999991f, 0.0f, 0.0f)), vec_with_length(vec_sub(to, from), 100.0f));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), AnyField *, 0x200).v = at;
    M2C_FIELD(arg0, s128 *, 0x280) = vec_normalize(vec_with_y(vec_sub(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), AnyField *, 0x200).v, M2C_FIELD(arg0, s128 *, 0x230)), 0.0f));
    func_001C9550(0x70003210, M2C_FIELD(arg0, s128 *, 0x280));
    M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x240).v = M2C_FIELD(arg0, s128 *, 0x230);
    {
        s128 *src = D_004D5D40;
        s32 m = 0x70003210;
        s32 off = 0;

        for (i = 3; i >= 0; i--) {
            s128 v = mat_apply(m, *src);
            f32 x = low_float(v);
            f32 z = low_float(pcpyud_a0(v));

            M2C_FIELD(off + M2C_FIELD(arg0, s32 *, 0x54), AnyField *, 0x140).f = x;
            src++;
            M2C_FIELD(off + M2C_FIELD(arg0, s32 *, 0x54), AnyField *, 0x148).f = z;
            off += 0x10;
        }
    }
    M2C_FIELD(arg0, AnyField *, 0x250).w = 0;
    k = D_00535944;
    if (k == (M2C_FIELD(arg0, f32 *, 0x258) = M2C_FIELD(arg0, AnyField *, 0x250).f) && func_002711C0() != 0 && (D_003E01C0[0] & 0xF0000000000)) {
        func_002707B0(0, arg0);
        func_001AE3F8(0, 0x100);
    }
}
