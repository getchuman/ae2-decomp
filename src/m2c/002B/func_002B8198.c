#include "common.h"
#include "m2c_macros.h"

s32 func_0028EC20(s32);
s128 func_002AE690(s32, s32);
s32 func_002AFAE8(s32, s32);

s32 func_002B8198(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 == 0xA1) {
        M2C_FIELD(arg0, s32 *, 0x364) = 0x1D;
        func_002AE690(arg0, 6);
    } else if (temp_v1 == 0xA5) {
        func_002AFAE8(arg0, 6);
    }
    func_0028EC20(5);
    return 0;
}
