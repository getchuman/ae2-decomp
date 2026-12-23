#include "common.h"
#include "m2c_macros.h"

void func_002B95F8(s32);
void func_002B9A48(s32);

void func_002BAA78(s32 arg0) {
    func_002B9A48(arg0);
    func_002B95F8(arg0);
    M2C_FIELD(arg0, s32 *, 0xC10) = 1;
}
