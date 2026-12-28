#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001B9B30(s128, f32, f32);
void *func_002087A8(s32);
void func_00208E90(s32, s32);

void func_0020AB80(s32 arg0, s32 arg1) {
    /* Matching device: keep the first scalar in f20 for both calls. */
    register f32 x __asm__("$f20");
    f32 y;
    s128 temp_s0;
    s128 temp_s1;

    func_00208E90(M2C_FIELD(arg1, s32 *, 0x30), 0);
    temp_s1 = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x34)), vec_unit_w());
    temp_s0 = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x38)), vec_unit_w());
    temp_s1 = vec_add(temp_s1, pcpyld_0b(pextlw_a0(1.5f)));
    temp_s0 = vec_add(temp_s0, pcpyld_0b(pextlw_a0(1.5f)));
    x = 16.0f;
    y = 15.0f;
    func_001B9B30(temp_s1, x, y);
    func_001B9B30(temp_s0, x, y);
}
