#include "common.h"
#include "m2c_macros.h"

void func_00192C58(s128);
s32 func_00192CB0(s128);
s32 func_001B7588(s32);
s32 func_0037C758(s32);

void func_001B7598(s32 arg0) {
    if (func_001B7588(arg0) != 0) {
        func_0037C758(M2C_FIELD(arg0, s32 *, 0x344));
        M2C_FIELD(arg0, s32 *, 0x344) = -1;
    }
    if (func_00192CB0(M2C_FIELD(arg0, s128 *, 0x10)) != 0) {
        func_00192C58(M2C_FIELD(arg0, s128 *, 0x10));
    }
}
