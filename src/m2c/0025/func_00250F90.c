#include "common.h"

s32 func_00249F10(s32);
void func_0026B328(s32);
void func_0026CD08(s32);

void func_00250F90(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD40;
    if (func_00249F10(temp_s0) != 0) {
        func_0026CD08(temp_s0);
    }
    func_0026B328(arg0 + 0x3AD50);
}
