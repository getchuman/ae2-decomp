#include "common.h"
#include "m2c_macros.h"

void func_002AC748(s32);
void func_002AE7C0(s32);
void func_002B40A0(s32);

void func_0029EA20(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAF0) == 0) {
        func_002AE7C0(arg0);
        func_002AC748(arg0);
    }
    func_002B40A0(arg0);
}
