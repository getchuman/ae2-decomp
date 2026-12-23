#include "common.h"
#include "m2c_macros.h"

extern s32 D_005363AC;

void func_0019F5C0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) D_005363AC;
    D_005363AC = arg0;
}
