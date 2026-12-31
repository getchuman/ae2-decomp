#include "common.h"
#include "m2c_macros.h"

void *func_00223810(s32);
extern s32 D_003B20E4[];

s32 func_00223630(s32 arg0) {
    return (u32) (D_003B20E4[0] - M2C_FIELD(func_00223810(arg0), s32 *, 0xF4)) < 0x16U;
}
