#include "common.h"
#include "m2c_macros.h"

void depth_list_init(s32, s32);
extern M2C_UNK D_00535F78[];
extern M2C_UNK D_00535F80[];
extern s32 D_00536754;
extern M2C_UNK D_00601330[];

void depth_lists_init(void) {
    depth_list_init((s32) (void *)D_00601330, (s32) (void *)D_00535F78);
    depth_list_init((s32) ((void *)D_00601330 + 0x9C), (s32) (void *)D_00535F80);
    D_00536754 = 0;
}
