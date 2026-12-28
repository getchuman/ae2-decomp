#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
s32 func_001DA910(s32, s32);
extern s32 D_0053479C;

s128 func_0016B498(s32 arg0, s128 unused) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x16D0);
    if (temp_v0_2 != 0) {
        func_001A3BC0(temp_v0_2, D_0053479C);
    }
    func_001A3BC0(M2C_FIELD(temp_v0, s32 *, 0), D_0053479C);
    return 0;
}
