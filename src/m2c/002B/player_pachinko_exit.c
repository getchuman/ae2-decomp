#include "common.h"
#include "m2c_macros.h"

void func_00199648(s32, s32);

s32 player_pachinko_exit(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x368);
    if ((temp_v1 != 9) && (temp_v1 != 0xE) && (temp_v1 != 0xF) && (temp_v1 != 0x13) && (temp_v1 != 0x32)) {
        func_00199648(0, 1);
    }
    M2C_FIELD(arg0, s8 *, 0xD92) = 0;
    return 0;
}
