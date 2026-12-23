#include "common.h"

s32 func_002783A8(void);
s32 func_002783E8(s128);
void func_002786F0(s32, s128);

void func_00278830(s32 arg0, s128 arg1) {
    if (func_002783E8(arg1) != 0) {
        return;
    }
    *(s32 *)func_002783A8() = arg0;
    func_002786F0(arg0, arg1);
}
