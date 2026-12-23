#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

M2C_UNK func_001B79C0(s32);
s32 func_003084A0();
s32 func_0030A800();

s32 func_00309D48(void *arg0) {
    s32 var_v0;
    s128 temp_v1;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA94) != 0) {
        return var_v0;
    }
    func_001B79C0(0x2067);
    M2C_FIELD(arg0, s32 *, 0xA94) = func_0030A800(arg0, (vec_sub_xyz(M2C_FIELD(arg0, s128 *, 0xAA0), vec_with_y((s128) 0, 2.9999998f))), func_003084A0(M2C_FIELD(arg0, s32 *, 0xAB0)));
    return 1;
}
