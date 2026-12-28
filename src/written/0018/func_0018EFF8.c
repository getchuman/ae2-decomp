#include "default_vectors.h"
#include "m2c_macros.h"

extern u8 *D_00534598;
s32 func_0018EF70(void);

s32 func_0018EFF8(s32 arg0) {
    s32 index = func_0018EF70();
    u8 *entry = D_00534598 + index * 0x220;

    M2C_FIELD(entry, s32 *, 0) = 1;
    mat_identity(entry + 0x60);
    M2C_FIELD(entry, s32 *, 0xA0) = -1;
    M2C_FIELD(entry, s32 *, 0xA4) = arg0;
    M2C_FIELD(entry, s32 *, 0xAC) = 0x8007;
    M2C_FIELD(entry, s32 *, 0xA8) = 0;
    M2C_FIELD(entry, s64 *, 0xB8) = 0;
    default_vectors((s128 *)entry);
    return index;
}
