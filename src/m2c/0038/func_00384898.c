#include "common.h"
#include "m2c_macros.h"

void func_00384748(s32, s32, s32);
s32 func_00387558(s32, s32);

void func_00384898(s32 arg0, s32 arg1, s32 arg2) {
    func_00384748(arg0, func_00387558(M2C_FIELD(arg0, s32 *, 0x18), arg1), arg2);
}
