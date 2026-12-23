#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003EFD30[];
extern M2C_UNK D_003EFD40[];

s32 func_002244C0(s32 arg0) {
    void *base_D_003EFD30;
    s16 var_a1;
    s32 temp_hi;

    var_a1 = 0;
    temp_hi = arg0 % 120;
    if (temp_hi >= 0xE) {
        goto block_2;
    }
    var_a1 = *(u8 *)(temp_hi + (void *)D_003EFD40) * 0x30;
block_2:
    base_D_003EFD30 = D_003EFD30;
    M2C_FIELD(base_D_003EFD30, s16 *, 4) = var_a1;
    return (s32) base_D_003EFD30;
}
