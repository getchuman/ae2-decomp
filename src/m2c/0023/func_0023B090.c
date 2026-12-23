#include "common.h"
#include "m2c_macros.h"

u8 func_0023B0D8(void);
extern M2C_UNK D_003E0660[];

void func_0023B090(void) {
    void *base_D_003E0660 = D_003E0660;
    M2C_FIELD(base_D_003E0660, s8 *, 0x40) = 1;
    M2C_FIELD(base_D_003E0660, s8 *, 0x41) = 0;
    M2C_FIELD(base_D_003E0660, s8 *, 0x42) = 1;
    M2C_FIELD(base_D_003E0660, s8 *, 0x43) = 1;
    M2C_FIELD(base_D_003E0660, s32 *, 0x48) = M2C_FIELD(base_D_003E0660, s8 *, 0x44) = 0;
    M2C_FIELD(base_D_003E0660, s32 *, 0x4C) = 0;
    M2C_FIELD(base_D_003E0660, s32 *, 0x50) = 7;
    M2C_FIELD(base_D_003E0660, s32 *, 0x54) = 7;
    func_0023B0D8();
}
