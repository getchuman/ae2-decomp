#include "common.h"

s32 func_001C8570(void);
void func_001C87C8(s32, s32);

s32 func_001C87E8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001C8570();
    func_001C87C8(temp_v0 - 0x10, arg0);
    return temp_v0;
}
