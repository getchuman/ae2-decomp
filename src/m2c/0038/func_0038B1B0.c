#include "common.h"
#include "m2c_macros.h"

void func_0038BA08();
s32 func_0038C150();

s32 func_0038B1B0(void *arg0) {
    u8 sp[0x10];
    s32 temp_v0;

    temp_v0 = func_0038C150(arg0, 0x2A, -1);
    M2C_FIELD(sp, s32 *, 0x0) = temp_v0;
    if (temp_v0 == M2C_FIELD(arg0, s32 *, 0x14)) {
        func_0038BA08(arg0, sp, M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x18) = -1;
    }
    return M2C_FIELD(sp, s32 *, 0x0);
}
