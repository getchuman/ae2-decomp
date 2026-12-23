#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
s128 func_0024C890(s32);

void func_00236B48(s32 arg0) {
    VecUnion sp0;
    f32 temp_f20;
    s32 temp_s1;

    temp_s1 = arg0 + 0x10;
    if (M2C_FIELD(arg0, u16 *, 0x84) == 1) {
        temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x94) * 0.0455f * 0.55f;
        sp0.v = func_0024C890(temp_s1);
        func_0024C1D0(temp_s1, vec_set((-temp_f20 - sp0.f[0]) + 0.5f, (-0.2f - sp0.f[1]) + 0.5f, 0.0f, 0.0f));
        func_0024C240(temp_s1, vec_set((2.0f * temp_f20) + (sp0.f[0] + sp0.f[2]), sp0.f[1] + sp0.f[3] + 0.4f, 0.0f, 0.0f));
    }
}
