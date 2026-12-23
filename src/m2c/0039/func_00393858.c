#include "common.h"
#include "m2c_macros.h"

s32 func_00399D30(s32);

s32 func_00393858(s32 arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xC) & 9) == 9) {
        return func_00399D30(arg0);
    }
    return 0;
}
