#include "common.h"

s32 snd_command(s32, s32, s32, s32);

s32 snd_pcm_close(s32 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if ((u32) arg0 < 0x10U) {
        snd_command(0x49, arg0, 0, 0);
        var_v1 = 0;
    }
    return var_v1;
}
