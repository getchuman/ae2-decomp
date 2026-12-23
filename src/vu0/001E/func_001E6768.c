#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
extern f32 D_00553740[];

void func_001E6768(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s128 temp_s1;
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = func_00207D60(temp_s0);
    temp_s0_2 = func_00207D78(temp_s0);
    func_001DA890(arg0, vec_sub(temp_s1, pcpyld_0b(pextlw_a0(D_00553740[0]))));
    func_001DA8A0(arg0, temp_s0_2);
    M2C_FIELD(arg1, s128 *, 0x20) = (s128) 0;
}
