#include "common.h"
#include "m2c_macros.h"

s32 func_002C3218(void);
void func_002C3D58(void);

void func_00161F00(s32 arg0) {
    s32 temp_v0;
    if (func_002C3218() == 0x2B) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x860) + 1;
        M2C_FIELD(arg0, s32 *, 0x860) = temp_v0;
        if (temp_v0 >= 0x47) {
            func_002C3D58();
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x860) = 0;
    }
}
