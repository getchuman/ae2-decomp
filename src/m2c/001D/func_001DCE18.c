#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00208E90(s32, s32);

void func_001DCE18(s32 arg0, s32 arg1) {
    s32 temp_a2;

    if ((M2C_FIELD(arg1, s32 *, 4) != 0) || (temp_a2 = M2C_FIELD(arg1, s32 *, 0xC), ((temp_a2 & 3) != 1)) || (temp_a2 < (M2C_FIELD(arg1, s32 *, 8) + FRAMES(0x78)))) {
        func_00208E90(M2C_FIELD(arg1, s32 *, 0), 0);
    }
}
