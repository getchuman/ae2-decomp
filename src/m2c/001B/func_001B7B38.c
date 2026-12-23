#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B70E8();
M2C_UNK func_001B7100();
M2C_UNK func_0037D658();

void func_001B7B38(s32 arg0) {
    if (arg0 >= 0) {
        func_001B70E8();
        func_0037D658(arg0 | 0x8000);
        func_001B7100();
    }
}
