#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_00280EE8(s128, s128);
s32 func_002815A8(s32, s32, f32);

s32 func_00281330(s128 arg0, s32 arg1, f32 fparg0) {
    s128 temp_v0_2;
    s32 temp_v0;

    temp_v0_2 = M2C_FIELD(arg1, s128 *, 0x30);
    temp_v0 = func_00280EE8(arg0, pcpyld(prot3w(ppacw(1.0f, temp_v0_2)), temp_v0_2));
    if (temp_v0 == 0) {
        return temp_v0;
    }
    func_002815A8(temp_v0, arg1, fparg0);
    return temp_v0;
}
