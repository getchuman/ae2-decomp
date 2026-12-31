#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_002DCEA0(s32 obj, s32 other, s32 alternate, s32 side) {
    if (!(M2C_FIELD(obj, s32 *, 0xB4) & 1)) {
        return;
    }
    if (M2C_FIELD(obj, s32 *, 0xB4) & 0xA0000) {
        return;
    }

    if (alternate == 0) {
        M2C_FIELD(obj, s32 *, 0xB4) = (M2C_FIELD(obj, s32 *, 0xB4) | 0x40000) & ~0x20000;
        if (side == 1) {
            M2C_FIELD(obj, s32 *, 0x1F8) |= 0x40000;
        } else {
            M2C_FIELD(obj, s32 *, 0x1F8) |= 0x80000;
        }
        M2C_FIELD(obj, s32 *, 0xF4) = FRAMES(60);
        M2C_FIELD(obj, s32 *, 0xB8) |= 1;
    } else {
        M2C_FIELD(other, s32 *, 0xB4) = (M2C_FIELD(other, s32 *, 0xB4) | 0x40000) & ~0x20000;
        if (!(M2C_FIELD(other, s32 *, 0xB4) & 1)) {
            side = (side == 1) ? 2 : 1;
        }
        if (side == 1) {
            M2C_FIELD(other, s32 *, 0x1F8) |= 0x40000;
        } else {
            M2C_FIELD(other, s32 *, 0x1F8) |= 0x80000;
        }
        M2C_FIELD(other, s32 *, 0xF4) = FRAMES(60);
        M2C_FIELD(other, s32 *, 0xB8) |= 1;
    }
}
