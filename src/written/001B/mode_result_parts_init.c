#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_001B2CE0(s32);
void func_001B2FC8(s32);
extern M2C_UNK D_003E0570[];
extern M2C_UNK D_0053EE00[];

void mode_result_parts_init(void) {
    s32 small;
    void *base;

    if (D_003B20A0.unkCC == 0) {
        func_001B2CE0(0);
        M2C_MEMBER((void *)D_003E0570, s32 *, 0x28) = 2;
#ifndef VERSION_SCPS_15025
        small = M2C_MEMBER((void *)D_0053EE00, s32 *, 0xC) < 2;
        base = (u8 *)D_003E0570 + 0x50;

        if (small != 0) {
            M2C_MEMBER(base, s16 *, 0x36) = 0xE00;
        } else {
            M2C_MEMBER(base, s16 *, 0x36) = 0xA00;
        }
#endif
        func_001B2CE0(1);
        func_001B2FC8(M2C_MEMBER((void *)D_0053EE00, s32 *, 0xC));
    }
}
