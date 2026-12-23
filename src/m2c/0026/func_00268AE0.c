#include "common.h"
#include "m2c_macros.h"

void func_00268470(s32, s32);

void func_00268AE0(s32 arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x130) == 0x1113) && (M2C_FIELD(arg0, s32 *, 4) == 0x1554D)) {
        func_00268470(arg0, 0x1554E);
    }
}
