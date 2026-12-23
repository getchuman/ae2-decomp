#include "common.h"
#include "m2c_macros.h"

void func_00281B80(s32);

void func_00266760(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != -1) {
        func_00281B80(temp_v0);
    }
}
