#include "common.h"

s32 func_001DA8F8(s32);
s128 func_001DA980(s32, s32, s128);
s32 func_001FEE58(s32);

void monkey_base_flyer_end(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_001FEE58(arg0);
    temp_v0_2 = *temp_v0;
    if ((temp_v0_2 != 0) && (func_001DA8F8(temp_v0_2) != 0)) {
        func_001DA980(*temp_v0, 0x38, 0);
    }
}
