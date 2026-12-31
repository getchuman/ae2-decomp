#include "common.h"
#include "m2c_macros.h"

void depth_list_draw(s32);
extern M2C_UNK D_00601330[];

void depth_list_draw_number(s32 arg0) {
    depth_list_draw((s32) ((void *)D_00601330 + (arg0 * 0x9C)));
}
