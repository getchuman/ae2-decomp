#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

s32 func_002BB088(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x368);
    if (temp_v1 != 0x1C) {
        if (temp_v1 != 0) {
            M2C_FIELD(arg0, s32 *, 0xD2C) = 0;
            M2C_FIELD(arg0, s32 *, 0xD30) = 0;
            M2C_FIELD(arg0, s32 *, 0xD38) = 0;
            func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x107C));
            M2C_FIELD(arg0, s32 *, 0x107C) = -1;
            func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1080));
            M2C_FIELD(arg0, s32 *, 0x1080) = -1;
        }
    }
    return 0;
}
