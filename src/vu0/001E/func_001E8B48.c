#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_001E75C8(s32, s32);

void func_001E8B48(s32 arg0, s128 arg1) {
    s32 temp_v1;
    s32 var_v0_2;
    u64 var_v0;

    temp_v1 = low_word(script_arg(2));
    if (temp_v1 == 5 && (M2C_FIELD(arg0, s32 *, 0x204) & 0x400)) {
        M2C_FIELD(arg0, s32 *, 0x208) -= 0xC;
    } else if (temp_v1 == 0xA || temp_v1 == 0xB || temp_v1 == 0xF || temp_v1 == 0x10 || temp_v1 == 0xD) {
        M2C_FIELD(arg0, s32 *, 0x208) -= 0xC;
    } else if (temp_v1 == 3 || temp_v1 == 0xC) {
        M2C_FIELD(arg0, s32 *, 0x208) -= 3;
    } else if (temp_v1 == 5 || temp_v1 == 6 || temp_v1 == 7 || temp_v1 == 0xA || temp_v1 == 9) {
        M2C_FIELD(arg0, s32 *, 0x208) -= 4;
    } else {
        M2C_FIELD(arg0, s32 *, 0x208) -= 6;
    }
    if (M2C_FIELD(arg0, s32 *, 0x208) > 0) {
        func_001E75C8(arg0, M2C_FIELD(arg0, s32 *, 0x1E0));
    } else {
        func_001E75C8(arg0, M2C_FIELD(arg0, s32 *, 0x1E4));
    }
    M2C_FIELD(arg0, s128 *, 0x240) = arg1;
}
