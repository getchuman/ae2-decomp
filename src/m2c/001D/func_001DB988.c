#include "common.h"
#include "m2c_macros.h"

void func_001B2608(s32, s128, s32);
void func_001B2708(s32, s128);
extern s32 D_00536558;

void func_001DB988(s32 arg0, s128 arg1) {
    func_001B2708(D_00536558, M2C_FIELD(arg0, s128 *, 0x10));
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    func_001B2608(D_00536558, arg1, arg0);
}
