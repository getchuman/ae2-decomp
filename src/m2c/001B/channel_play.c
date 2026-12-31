#include "common.h"

s32 channel_get(s32);
s32 channel_open(s32, s32, s32);

s32 channel_play(s32 arg0, s32 arg1, s32 arg2) {
    if (channel_get(arg0) == 0) {
        return -1;
    }
    return channel_open(arg0, arg1, arg2 & 1);
}
