#include "common.h"
#include "m2c_macros.h"

extern void *D_004E4070[];

void func_003931D0(s32 arg0) {
    M2C_FIELD(D_004E4070[0], u64 *, 0xA8) = (u64) ((u64) ((s64) arg0 << 0x20) >> 0x20);
}
