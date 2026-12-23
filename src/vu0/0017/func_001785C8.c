#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
void func_00138408(s32, s128);
f32 func_00367A48(f32);

void func_001785C8(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 value2;
    s32 value1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f23;
    s128 temp_s0;
    s32 temp_s2;

    value1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s2 = value1;
    temp_f23 = -fparg1 * 0.5f;
    temp_f21 = (f32) M2C_FIELD(arg0, s32 *, 0x540) / (20.0f / fparg2);
    temp_f20 = ((fparg1 * 0.5f) - temp_f23) * 0.5f;
    temp_s0 = func_001383B8(temp_s2);
    value2 = func_00367A48(temp_f21);
    func_00138408(temp_s2, pcpyld(pcpyud(temp_s0, temp_s0), pextlw(fparg0 + ((value2 * temp_f20) + temp_f20 + temp_f23), temp_s0)));
    M2C_FIELD(arg0, s32 *, 0x540) = (s32) (M2C_FIELD(arg0, s32 *, 0x540) + 1);
}
