#include "common.h"
#include "m2c_macros.h"

void func_001B2550(s32);
extern s32 D_0053642C;

void func_001B2520(s32 arg0) {
    func_001B2550(arg0);
    M2C_FIELD(arg0, s32 *, 0x400) = (s32) D_0053642C;
    D_0053642C = arg0;
}
