#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
extern s32 D_005344DC;

void func_00189018(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 != 0) {
        func_001A3BC0(temp_v0, D_005344DC);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
