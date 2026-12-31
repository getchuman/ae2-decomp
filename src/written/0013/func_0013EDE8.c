#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0013EFE0(s32, s128);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0013EDE8(s32 arg0, s128 arg1) {
    func_0017F760(func_0013EFE0(arg0, arg1), M2C_FIELD(arg0, s128 *, 0x50),
                  vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), 0);
}
