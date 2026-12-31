#include "common.h"

s32 snd_command(s32, s32, s32, s32);

void snd_set_master_volume(s32 arg0, s32 arg1, s32 arg2) {
    snd_command(0x28, arg0, arg1, arg2);
}
