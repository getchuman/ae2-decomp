#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001383B8(s32);
f32 func_00138518(s32);
void func_00149020(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017EA30(s128);

void func_001488C0(s32 arg0, f32 fparg0) {
    s128 temp_s0_2;
    s128 temp_s0_3;
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, f32 *, 0x5C) < func_00138518(temp_s0)) {
        M2C_FIELD(arg0, f32 *, 0x3C0) = 0.0f;
        return;
    }
    temp_s0_2 = func_001383B8(temp_s0);
    temp_s0_3 = func_0017C3B0(temp_s0_2, func_0017C778());
    func_0017EA30(pcpyld_0b(pextlw_a0(10.0f)));
    M2C_FIELD(arg0, s128 *, 0x3A0) = func_0017C778();
    M2C_FIELD(arg0, s128 *, 0x3B0) = temp_s0_3;
    M2C_FIELD(arg0, f32 *, 0x3C0) = fparg0;
    func_00149020(arg0);
}
