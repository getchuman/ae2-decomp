#include "common.h"
#include "m2c_macros.h"

s32 func_00384560(s32, s32);
void func_0038B3B8(s32, s32);

void func_00384610(s32 arg0, s32 arg1) {
    func_0038B3B8(arg0, func_00384560(M2C_FIELD(arg0, s32 *, 0x14), arg1));
}
