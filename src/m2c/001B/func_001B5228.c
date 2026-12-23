#include "common.h"
#include "m2c_macros.h"

void func_00221A20(s32, s32);
extern M2C_UNK D_003E43D0[];

void func_001B5228(void) {
    func_00221A20((s32) (void *)D_003E43D0, 0x800);
    M2C_FIELD((void *)D_003E43D0, s32 *, 0) = 0x8234;
    M2C_FIELD((void *)D_003E43D0, s8 *, 0x45) = 0;
    M2C_FIELD((void *)D_003E43D0, s8 *, 0x46) = 0;
    M2C_FIELD((void *)D_003E43D0, s8 *, 0x47) = 0;
    return;
}
