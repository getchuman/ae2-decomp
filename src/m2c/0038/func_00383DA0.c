#include "common.h"
#include "m2c_macros.h"

void func_00383D48(s32);

void func_00383DA0(s32 arg0) {
    if ((u64) M2C_FIELD(arg0, u64 *, 0x68) >= (u64) M2C_FIELD(arg0, u64 *, 0x60)) {
        func_00383D48(arg0);
    }
}
