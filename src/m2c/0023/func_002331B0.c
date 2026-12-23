#include "common.h"
#include "m2c_macros.h"

void func_002325E8(s32);
void func_00232690(s32);

void func_002331B0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x104) = arg1;
    func_002325E8(arg0);
    func_00232690(M2C_FIELD(arg0, s32 *, 0x104));
}
