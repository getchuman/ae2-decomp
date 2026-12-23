#include "common.h"
#include "m2c_macros.h"

s32 func_00138ED8(s32, s32);
void func_00139350(s32, s32);

s32 func_0013CFE0(s32 arg0) {
    s32 temp_v0;

    func_00139350(arg0, (M2C_FIELD(arg0, s32 *, 0x444) >= 0x14) ? 1 : 2);
    temp_v0 = func_00138ED8(arg0, M2C_FIELD(arg0, s32 *, 0x444));
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    return temp_v0;
}
