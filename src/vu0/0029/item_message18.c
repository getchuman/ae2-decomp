#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 item_message18(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s8 *, 0xE) = 1;
    switch (M2C_FIELD(arg1, s8 *, 0xF)) {
    case 0:
        M2C_FIELD(arg1, s8 *, 0xF) = 1;
        M2C_FIELD(arg1, s32 *, 0x78) = FRAMES(0x3C);
        break;
    case 1:
        if (M2C_FIELD(arg1, s32 *, 0x78) != 0 && --M2C_FIELD(arg1, s32 *, 0x78) <= 0) {
            M2C_FIELD(arg1, s8 *, 0xF) = 2;
        }
        break;
    case 2:
        break;
    }
    return vec_with_word_x(0, 2);
}
