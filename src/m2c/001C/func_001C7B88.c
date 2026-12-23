#include "common.h"
#include "m2c_macros.h"

s32 func_001C79D8(void);
extern s32 D_00552850[];

void func_001C7B88(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    D_00552850[0] = func_001C79D8();
}
