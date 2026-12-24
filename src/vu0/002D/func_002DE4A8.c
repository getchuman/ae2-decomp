#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "any_field.h"

void func_002DE4A8(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    f32 sp0_x;
    s128 temp_v0;

    temp_v0 = vec_sub(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x1A0));
    M2C_FIELD(arg0, s128 *, 0x190) = temp_v0;
    sp0_x = vec_x(vec_length(temp_v0));
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x1E0) = sp0_x;
    M2C_FIELD(arg0, s128 *, 0x180) = vec_normalize(M2C_FIELD(arg0, s128 *, 0x190));
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, AnyField *, 0x184).f = (f32) 0.01f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), AnyField *, 0x60).f = (f32) (fparg1 * 100.0f);
    M2C_FIELD(arg0, s128 *, 0x1B0) = vec_add(M2C_FIELD(arg0, s128 *, 0x1A0), M2C_FIELD(arg0, s128 *, 0x190));
}
