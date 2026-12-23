#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10();
M2C_UNK func_00260F08();
M2C_UNK func_0026B328();
M2C_UNK func_0026CD08();

void func_002615D0(s32 arg0) {
    M2C_UNK *temp_s1;

    temp_s1 = arg0 + 0x70;
    func_00260F08();
    func_0026B328(arg0 + 0x20);
    func_0026B328(arg0 + 0x30);
    func_0026B328(arg0 + 0x40);
    func_0026B328(arg0 + 0x50);
    func_0026B328(arg0 + 0x60);
    if (func_00249F10(temp_s1) != 0) {
        func_0026CD08(temp_s1);
    }
}
