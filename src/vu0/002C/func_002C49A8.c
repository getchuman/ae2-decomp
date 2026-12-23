#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s128 func_001DA878(s32);
s128 func_001DA880(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_001DA910(s32, s32);
s32 func_001DABD0(s128, s128, s128, s128);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00280FD8(s32);
s128 func_002C4DC0(s32);

void func_002C49A8(s32 arg0) {
    s128 temp_s2;
    s128 temp_s3;
    s128 temp_s4;
    s128 temp_s5;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_s6 = M2C_FIELD(func_001DA910(temp_s0, 0), s32 *, 0);
    temp_s2 = func_001DA880(temp_s0);
    temp_s5 = func_001DA878(temp_s0);
    temp_s3 = func_001DA888(temp_s0);
    temp_s4 = func_001DA898(temp_s0);
    func_002C4DC0(arg0);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0) {
        func_00280FD8(temp_v1);
        M2C_FIELD(arg0, s32 *, 0x510) = 0;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x514);
    if (temp_a0 != 0) {
        func_00280FD8(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
    }
    func_001DAC60(temp_s0);
    func_001DAC18(temp_s0);
    script_begin();
    script_push(script_int(temp_s6));
    func_001DABD0(temp_s2, temp_s5, temp_s3, temp_s4);
    script_end();
    M2C_FIELD(arg0, s32 *, 0x564) = 0x64;
}
