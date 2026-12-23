#include "common.h"
#include "m2c_macros.h"

s32 func_00347EA0(s32, s32);
s32 func_00348A68(s32);

s32 func_0026DD78(s32 arg0) {
    if (func_00347EA0(M2C_FIELD(arg0, s32 *, 0x44), arg0) != 0) {
        return 1;
    }
    func_00348A68(arg0);
    return 0;
}
