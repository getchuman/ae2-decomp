#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
s32 func_0026F938(void);
extern M2C_UNK D_004CBB44[];

s32 func_0026FFB0(void) {
    return *(s32 *)((void *)D_004CBB44 + (func_0026F8E0(func_0026F938()) * 0x270));
}
