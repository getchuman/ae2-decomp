#include "common.h"
#include "m2c_macros.h"

void func_001C4CB8(s32);

void func_001616E0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x818);
    if (temp_v0 != -1) {
        func_001C4CB8(temp_v0);
        func_001C4CB8(M2C_FIELD(arg0, s32 *, 0x81C));
        M2C_FIELD(arg0, s32 *, 0x818) = -1;
        M2C_FIELD(arg0, s32 *, 0x81C) = -1;
    }
}
