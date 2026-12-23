#include "common.h"

void func_001FF2A8(s32);
void func_001FF368(s32, s32);

void func_00200128(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_001FF2A8(arg0);
        return;
    }
    func_001FF368(arg0, arg1);
}
