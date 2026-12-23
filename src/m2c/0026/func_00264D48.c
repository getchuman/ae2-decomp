#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001C77E8();
M2C_UNK func_00228B40(void *);
M2C_UNK func_0022CFA0(s32);
M2C_UNK func_00238590(void *);
s32 func_00249F10();
M2C_UNK func_00263EF8(s32);
M2C_UNK func_00264560();
M2C_UNK func_00264E80(s32);

void func_00264D48(s32 arg0) {
    s32 temp_s1;

    func_0022CFA0(1);
    temp_s1 = arg0 + 0x3570;
    func_00264E80(arg0);
    func_00263EF8(arg0);
    func_00228B40(arg0 + 0x460);
    func_00228B40(arg0 + 0x450);
    func_00228B40(arg0 + 0x470);
    func_00264560(arg0 + 0x35A0);
    func_001C77E8();
    if (func_00249F10(temp_s1) == 1) {
        func_00238590(temp_s1);
    }
}
