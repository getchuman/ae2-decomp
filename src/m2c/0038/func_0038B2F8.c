#include "common.h"
#include "m2c_macros.h"

void func_0038B940(s32, s32, s32);

s32 func_0038B2F8(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_v1 != temp_v0) {
        M2C_FIELD(arg0, s32 *, 0x14) = temp_v1;
        func_0038B940(arg0, M2C_FIELD(arg0, s32 *, 0x18), temp_v0);
        M2C_FIELD(arg0, s32 *, 0x18) = -1;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}
