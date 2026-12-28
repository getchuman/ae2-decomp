#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0013EFE0(s32, s128);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0013EDE8(s32 arg0, s128 arg1) {
    s128 temp_a2;
    register s128 temp_v0 __asm__("$4");

    temp_v0 = func_0013EFE0(arg0, arg1);
    /* Keep the lookup result in a0 while building the unit vector. */
    __asm__("" : "+r"(temp_v0));
    temp_a2 = vec_with_y(0, 1.0f);
    func_0017F760(temp_v0, M2C_FIELD(arg0, s128 *, 0x50), temp_a2, temp_a2, (s128) 0);
}
