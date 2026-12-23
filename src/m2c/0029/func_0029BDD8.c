#include "common.h"
#include "m2c_macros.h"

void func_0029BC90(s32, s32, s32, f32);

void func_0029BDD8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    if (M2C_FIELD(arg0, s8 *, 0x370) != 0) {
        if (arg1 != M2C_FIELD(arg0, s32 *, 0x510)) {
            func_0029BC90((s32) arg0, arg1, arg3, fparg0);
        }
        M2C_FIELD(arg0, s32 *, 0x51C) = arg2;
    }
}
