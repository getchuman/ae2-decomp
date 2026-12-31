#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(void *);

s32 monkey_base_pit_on_hit(s32 arg0) {
    s32 value2;
    s32 value1;
    u32 temp_v1;
    s32 var_v0;
    s32 temp_v0;

    temp_v0 = func_001FEE58(arg0);
    var_v0 = 6;
    value2 = M2C_FIELD(temp_v0, s32 *, 0x50);
    value1 = value2;
    temp_v1 = (value1);
    if (!(!(0x24 & temp_v1))) {
        return var_v0;
    }
    var_v0 = 4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = (s32) (4 | temp_v1);
    return var_v0;
}
