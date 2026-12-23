#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D6C70[];
extern void *D_00535A80;

void func_002F8B28(void) {
    (*(s32 (**)()) ((void *)D_004D6C70 + (M2C_FIELD(D_00535A80, s32 *, 0x68) * 4)))();
}
