#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void func_001DAC18();
void *func_001E7200() __attribute__((pure));
s32 func_001E7280() __attribute__((pure));
void *func_001E7330() __attribute__((pure));
s32 func_001F8B50();
s32 func_002087A8();
s32 func_002C3208();

s32 func_001EE038(s32 arg0) {
    /* Keep the transformed position in s4 across the direction calculation. */
    register s128 temp_a0 __asm__("$20");
    register s128 temp_a0_2 __asm__("$20");
    s32 temp_s6;
    s32 temp_v0;
    void *temp_s5;
    void *temp_s7;

    temp_s7 = func_001E7200(arg0);
    temp_s5 = func_001E7330(arg0);
    temp_s6 = func_001E7280(arg0);
    temp_a0 = mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 8)), vec_unit_w());

    func_001DAC18(func_001F8B50(M2C_FIELD(temp_s7, s128 *, 0x150), temp_a0, vec_normalize(mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 8)), vec_axis_z())), M2C_FIELD(temp_s7, s128 *, 0x150), 0x17, func_002C3208(), temp_s6));
    temp_v0 = M2C_FIELD(temp_s5, s32 *, 0xC);
    if (temp_v0 != 0) {
        temp_a0_2 = mat_apply((void *)func_002087A8(temp_v0), vec_unit_w());

        func_001DAC18(func_001F8B50(M2C_FIELD(temp_s7, s128 *, 0x150), temp_a0_2, vec_normalize(mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 0xC)), vec_axis_z())), M2C_FIELD(temp_s7, s128 *, 0x150), 0x17, func_002C3208(), temp_s6));
    }
    return 0;
}
