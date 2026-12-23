#include "common.h"
#include "m2c_macros.h"

void func_00139980(s32);

void func_00142E88(s32 arg0) {
    func_00139980(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x3C4) = 0;
}
