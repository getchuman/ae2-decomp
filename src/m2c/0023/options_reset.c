#include "common.h"
#include "m2c_macros.h"
#include "version.h"

u8 options_apply(void);
extern M2C_UNK D_003E0660[];

void options_reset(void) {
    void *base_D_003E0660 = D_003E0660;
    M2C_FIELD(base_D_003E0660, s8 *, 0x40) = 1;
    M2C_FIELD(base_D_003E0660, s8 *, 0x41) = BY_VERSION(0, 1);
    M2C_FIELD(base_D_003E0660, s8 *, 0x42) = 1;
    M2C_FIELD(base_D_003E0660, s8 *, 0x43) = 1;
    M2C_FIELD(base_D_003E0660, s32 *, 0x48) = M2C_FIELD(base_D_003E0660, s8 *, 0x44) = 0;
    M2C_FIELD(base_D_003E0660, s32 *, 0x4C) = 0;
    M2C_FIELD(base_D_003E0660, s32 *, 0x50) = 7;
    M2C_FIELD(base_D_003E0660, s32 *, 0x54) = 7;
    options_apply();
}
