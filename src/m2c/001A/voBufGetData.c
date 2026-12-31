#include "common.h"
#include "m2c_macros.h"

s32 voBufIsFull(s32);

s32 voBufGetData(s32 arg0) {
    if (0 == voBufIsFull(arg0)) {
        return M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 8));
    }
    return 0;
}
