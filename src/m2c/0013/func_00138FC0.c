#include "common.h"
#include "m2c_macros.h"

void func_00138FC0(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = arg0 + 0x410;
    switch (arg1) {
    case 3:
        var_v0 = 0xA;
        break;
    case 9:
        M2C_FIELD(temp_a0, s32 *, 0x40) = 0;
        /* fallthrough */
    case 4:
    case 5:
    case 6:
    case 7:
        var_v0 = 0xE;
        break;
    case 1:
        var_v0 = 0x14;
        break;
    case 10:
        var_v0 = 0x19;
        break;
    case 11:
        var_v0 = 0x21;
        break;
    default:
        var_v0 = 0;
        break;
    }
    M2C_FIELD(temp_a0, s32 *, 0x34) = var_v0;
}
