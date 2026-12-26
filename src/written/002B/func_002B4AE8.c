#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
s32 func_00286078(s32);
s32 func_002B4508(s32, s32, s32);
s32 func_002B4878(s32, s32, s32);
s32 func_002C3258(s32);

s32 func_002B4AE8(s32 arg0, s32 arg1) {
    /* Match the placement of the slot argument in the branch delay slot. */
    register s32 slot __asm__("$6");
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = func_002C3258(0);
    if (arg0 != 0) return 1;
    var_s0 = -1;
    if (M2C_FIELD(temp_s1, s8 *, 0xB3E) == 0) return 1;
    if (M2C_FIELD(func_00286078(M2C_FIELD(temp_s1, s32 *, 0xB70)), s8 *, 0x43) != 1) {
        M2C_FIELD(temp_s1, s32 *, 0xB70) = (s32) M2C_FIELD(temp_s1, s32 *, 0xB74);
    }
    temp_a2 = M2C_FIELD(temp_s1, s32 *, 0xB6C);
    var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB70);
    for (var_a0 = 0; var_a0 < 4; var_a0++) {
        if ((var_a0 != temp_a2) && (M2C_FIELD((var_a0 * 4) + temp_s1, s32 *, 0xAFC) == var_a1)) {
            var_s0 = var_a0;
            break;
        }
    }
    if (arg1 >= 0) {
        if (M2C_FIELD(((arg1 * 4) + temp_s1), s32 *, 0xAFC) == var_a1) {
            func_002B4508(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB74), temp_a2);
            func_002B4508(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB70), arg1);
        } else {
            if (var_s0 >= 0) {
                temp_v0 = M2C_FIELD(temp_s1, s32 *, 0xB74);
                M2C_FIELD(temp_s1, s32 *, 0xB70) = temp_v0;
                var_a1 = temp_v0;
            }
            func_002B4508(temp_s1, var_a1, temp_a2);
        }
        func_002B4878(temp_s1, arg1, 0);
    } else {
        func_002B4508(temp_s1, var_a1, temp_a2);
        slot = var_s0;
        if (var_s0 >= 0) {
            var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB74);
            func_002B4508(temp_s1, var_a1, slot);
        }
        func_002B4878(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB6C), 1);
    }
    M2C_FIELD(temp_s1, s8 *, 0xB3E) = 0;
    M2C_FIELD(temp_s1, s8 *, 0xB3F) = 0;
    func_001B79C0(5);
    return 0;
}
