#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_005167D0[];

void func_00222140(s32 arg0) {
    func_00221FE8(arg0, (s32) (void *)D_005167D0, BY_VERSION(0x1BD, 0x1BC));
}
