#include "common.h"
#include "m2c_macros.h"

void func_002DA3E0(s32, s32);

void func_002DA3B8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 4) {
        func_002DA3E0(arg0, arg1);
    }
}
