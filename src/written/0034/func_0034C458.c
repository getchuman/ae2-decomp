#include "common.h"
#include "m2c_macros.h"

extern u8 *D_00536750;

void func_0034C458(u32 index, s32 unused, s32 delta) {
    u8 *entry = D_00536750 + index * 10;
    u32 value = M2C_FIELD(entry, u16 *, 4) + (u32)delta;

    /* Separate stores preserve the branch on the low halfword. */
    if ((value & 0xFFFF) >= 0x101U) {
        value = 0x100;
        M2C_FIELD(entry, u16 *, 4) = value;
    } else {
        M2C_FIELD(entry, u16 *, 4) = value;
    }
}
