#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00302890(s32 arg0) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x3F0);
    switch (temp_v1) {
    case 0:
        return 8;
    case 3:
        return 0x11;
    case 1:
    case 4:
    case 5:
        return 0x32;
    case 6:
        return BY_VERSION(0x1A, 0x17);
    case 7:
        return 0x14;
    case 8:
    default:
        return 0x1B;
    }
}
