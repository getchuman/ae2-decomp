#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003EF660[];
extern s32 D_00535330;
extern s32 D_00535334;

s32 func_00223220(void) {
    s32 temp_a0;
    s32 temp_a2;
    u32 temp_v0;

    temp_a0 = D_00535334 + 1;
    D_00535334 = temp_a0;
    temp_v0 = ((D_00535330 ^ *(s32 *)((void *)D_003EF660 + (((((temp_a0)) + (((temp_a0 >> 0x19) + ((temp_a0 >> 0x10) + (temp_a0 >> 8))))) & 0xFF) * 4))) * 0x5D588B65) + 1;
    temp_a2 = (temp_v0 * 0x5D588B65) + 1;
    D_00535330 = temp_a2;
    return (temp_v0 >> 0x10) | (temp_a2 & 0xFFFF0000);
}
