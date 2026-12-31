#include "common.h"
#include "m2c_macros.h"

void depth_list_clear(s32);
extern M2C_UNK D_00601330[];

void depth_lists_clear(void) {
    depth_list_clear((s32) (void *)D_00601330);
    depth_list_clear((s32) ((void *)D_00601330 + 0x9C));
}
