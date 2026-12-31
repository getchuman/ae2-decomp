#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_005167F8[];

u16 func_00222188(s32 arg0) {
    return M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_005167F8, BY_VERSION(0x1CC, 0x1CB)), u16 *, 0x2F4);
}
