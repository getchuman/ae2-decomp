#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516A40[];

void func_00222880(s32 arg0, f32 fparg0) {
    M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_00516A40, BY_VERSION(0x303, 0x302)), f32 *, 0x48) = fparg0;
}
