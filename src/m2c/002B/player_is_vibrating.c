#include "common.h"

s128 name_from_text(s32);
s32 func_001C8458(s128);
extern s32 D_004D5858[];
TABLE_IN_THIS_FILE(D_004D5858, 0x88);

s32 player_is_vibrating(s32 arg0, s32 arg1) {
    if ((u32) arg1 >= 0x11U) {
        return 0;
    }
    return func_001C8458(name_from_text(*(s32 *)((void *)D_004D5858 + (arg1 * 8))));
}
