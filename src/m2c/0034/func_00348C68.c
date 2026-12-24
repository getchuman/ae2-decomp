#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053672C;

s32 func_00348C68(s32 arg0) {
    s32 t0;
    s32 value1;

    value1 = M2C_FIELD(arg0, s32 *, 0x44);
    t0 = value1 * 0xC00;
    return M2C_FIELD(D_0053672C + t0, s32 *, 0x28);
}
