#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B70E8();
M2C_UNK func_001B7100();
M2C_UNK func_0037DF58();
M2C_UNK func_0037DFF0();
M2C_UNK func_003A3A88();

s32 func_001A5D70(void *arg0) {
    func_003A3A88(M2C_FIELD(arg0, s32 *, 0x44));
    func_003A3A88(M2C_FIELD(arg0, s32 *, 0x58));
    func_001B70E8();
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        func_0037DFF0(0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x66) != 0) {
        func_0037DFF0(1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
        func_0037DF58();
    }
    func_001B7100();
    return 1;
}
