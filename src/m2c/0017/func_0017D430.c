#include "common.h"
#include "m2c_macros.h"

void func_00348FE8(s32);

void func_0017D430(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    func_00348FE8(arg0);
}
