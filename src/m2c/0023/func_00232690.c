#include "common.h"

void channel_close(s32);
s32 channel_play(s32, s32, s32);

void func_00232690(s32 arg0) {
    channel_close(1);
    channel_play(1, arg0, 1);
}
