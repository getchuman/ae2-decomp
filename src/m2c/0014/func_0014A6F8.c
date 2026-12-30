#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
s32 func_001DA910(s32, s32);
extern s32 D_0053479C;

s128 func_0014A6F8(s32 arg0, s128 unused) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    func_001A3BC0(M2C_FIELD(temp_v0, s32 *, 0), D_0053479C);
    func_001A3BC0(M2C_FIELD(temp_v0, s32 *, 0x4C8), D_0053479C);
    return 0;
}
