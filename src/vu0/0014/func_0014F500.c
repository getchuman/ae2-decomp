#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001383B8(s32);
s128 func_0028ED58(s32);
s128 func_0028EDA0(u32);
f32 func_0017C480(s128, s128);

s32 func_0014F500(s32 *arg0) {
    s32 item = arg0[0];
    s32 result = 0;
    s128 pos, dir;
    f32 y = low_float(pcpyud_a0(func_001383B8(item)));

    pos = func_0028ED58(0);
    dir = func_0028EDA0(0);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && func_0017C480(func_001383B8(item), pos) < 100.0f) {
        result = 1;
    }
    pos = func_0028ED58(2);
    dir = func_0028EDA0(2);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && func_0017C480(func_001383B8(item), pos) < 100.0f) {
        result = 1;
    }
    pos = func_0028ED58(1);
    dir = func_0028EDA0(1);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && func_0017C480(func_001383B8(item), pos) < 100.0f) {
        result = 1;
    }
    pos = func_0028ED58(5);
    dir = func_0028EDA0(5);
    if (M2C_FIELD(item, s32 *, 0x450) == 0 && vec_is_nonzero(pos) && low_float(pcpyud_a0(dir)) < 0.0f && y < low_float(pcpyud_a0(pos)) && func_0017C480(func_001383B8(item), pos) < 60.0f) {
        M2C_FIELD(item, s32 *, 0x450) = 1;
        result = 1;
    }
    return result;
}
