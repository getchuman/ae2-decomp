#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8B8();
M2C_UNK func_001DA8C0();

void func_001B63A8(s32 arg0, s32 *arg1) {
    if (*arg1 == 2) {
        *arg1 = 1;
    }
    func_001DA8C0(arg0, func_001DA8B8(arg0) & ~0x20);
}
