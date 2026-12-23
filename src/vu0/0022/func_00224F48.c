#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

M2C_UNK func_00224F80();

u32 func_00224F48(s64 arg0) {
    s128 value1;
    value1 = vec_unit_w();
    func_00224F80(value1, vec_unit_w(), arg0, 0x100, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
}
