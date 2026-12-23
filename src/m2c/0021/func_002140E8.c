#include "common.h"

s32 func_001B7D38(s32);
s32 func_001B7D80(s32);
void func_0020F2E0(s32);
void func_0026B328(s32);

void func_002140E8(s32 arg0) {
    func_0026B328(arg0 + 0x120);
    func_0026B328(arg0 + 0x1E0);
    if (func_001B7D38(6) != 0) {
        func_001B7D80(6);
    }
    func_0020F2E0(arg0);
}
