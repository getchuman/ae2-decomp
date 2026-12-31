#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void *window_exists(u32);
s32 win_post(s64, s128, s128);
extern M2C_UNK D_003EDB20[];
extern M2C_UNK D_00513310[];

void dvt_send_is_has(void) {
    s128 value4;
    s32 value3;
    s128 value1;
    s32 value2;
    s64 temp_v0;

    value3 = (s32) D_003EDB20;
    temp_v0 = window_exists(value3);
    if (temp_v0 == 0) {
        return temp_v0;
    }
    value4 = M2C_FIELD((void *)D_00513310, s128 *, 0);
    value1 = value4;
    value2 = win_post(D_003EDB20, value1, vec_unit_w());
    return value2;
}
