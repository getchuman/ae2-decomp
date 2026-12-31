#include "common.h"
#include "m2c_macros.h"

M2C_UNK object_delete();
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
extern M2C_UNK D_00527A40[];

void func_0035B510(void *arg0, void *arg1) {
    object_delete(func_001F7578((s128) 0, M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x20), M2C_FIELD((void *)D_00527A40, s128 *, 0), 0x17, M2C_FIELD(arg0, s64 *, 0x58), 0));
}
