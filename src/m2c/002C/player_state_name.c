#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D3DE0[];
extern s32 D_00535A0C;

s32 player_state_name(s32 arg0) {
    if ((u32) arg0 < 0x34U) {
        return *(s32 *)((void *)D_004D3DE0 + (arg0 * 0x10));
    }
    return D_00535A0C;
}
