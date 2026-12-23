#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

void func_001FD488(s32 arg0, s32 arg1) {
    func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x194));
    M2C_FIELD(arg1, s32 *, 0x194) = -1;
}
