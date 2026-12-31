#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516A58[];

void func_002228B8(s32 arg0, f32 fparg0) {
    M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_00516A58, BY_VERSION(0x30E, 0x30B)), f32 *, 0x2D0) = fparg0;
}
