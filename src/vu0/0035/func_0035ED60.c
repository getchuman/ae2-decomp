#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001DA620(s32, s128, s128);
s32 func_001DA650(s128);

void func_0035ED60(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001DA650(M2C_FIELD(arg0, s128 *, 0x7260));
    if (temp_v0 == 0) {
        return;
    }
    func_001DA620(temp_v0, M2C_FIELD(arg0, s128 *, 0x140), vec_axis_z());
}
