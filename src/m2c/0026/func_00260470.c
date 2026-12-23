#include "common.h"
#include "m2c_macros.h"

void func_00260468(void);
s32 func_00260520(s32, s32, s32);

void func_00260470(s32 arg0, s32 arg1, s32 arg2) {
    func_00260468();
    M2C_FIELD(arg0, s32 *, 0x444) = func_00260520(arg0, arg1, arg2);
}
