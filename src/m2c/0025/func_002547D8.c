#include "common.h"
#include "m2c_macros.h"

s32 func_001B7340();
M2C_UNK func_001B8390();
M2C_UNK func_001B83F8();
M2C_UNK func_001B86E8();
M2C_UNK func_00254770();
M2C_UNK func_002547B8();

void func_002547D8(s32 arg0) {
    func_002547B8();
    func_001B8390(1, 0x32, 1);
    func_001B83F8(1);
    func_001B86E8(1, func_001B7340(), 0xA);
    func_00254770(arg0);
}
