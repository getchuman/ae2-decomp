#include "common.h"
#include "m2c_macros.h"

void func_00260468(void);
s32 func_00260520(s32, s32, s32);

s32 func_00260578(s32 arg0, s32 arg1, s32 arg2) {
    func_00260468();
    return M2C_FIELD(func_00260520(arg0, arg1, arg2), s32 *, 0x14);
}
