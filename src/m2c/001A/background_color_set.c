#include "common.h"
#include "m2c_macros.h"

void clear_packet_set_color(s32, s32, s32, s32, s32);
extern M2C_UNK D_003DD690[];

void background_color_set(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    clear_packet_set_color((s32) (void *)D_003DD690, arg0 & 0xFF, arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF);
}
