#include "common.h"
#include "m2c_macros.h"

void func_00281B80(s32);

void func_001378D8(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_v0 != -1) {
        func_00281B80(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x70) = -1;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_a0 != -1) {
        func_00281B80(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x90) = -1;
    }
}
