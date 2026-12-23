#include "common.h"
#include "m2c_macros.h"

void func_00235EC8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        M2C_FIELD(arg1, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
    }
}
