#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);

void func_0022E260(s32 arg0) {
    func_00221E20(M2C_FIELD(arg0, s32 *, 4));
    func_00221E20(M2C_FIELD(arg0, s32 *, 0xE0));
}
