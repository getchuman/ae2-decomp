#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003DE0E0[];

void func_001A0448(void) {
    s32 i;
    for (i = 0; i < 11; i++) *(volatile s128 *) 0x10006000 = ((s128 *) D_003DE0E0)[i];
}
