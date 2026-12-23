#include "common.h"
#include "m2c_macros.h"

void func_001DFE28(s32, s32);

void func_001FE5C8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    func_001DFE28(M2C_FIELD(arg0, s32 *, 0x168), arg1);
}
