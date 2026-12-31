#include "common.h"
#include "m2c_macros.h"

s32 setting_find(s128);

s128 setting_value(s128 arg0) {
    return M2C_FIELD(setting_find(arg0), s128 *, 0x10);
}
