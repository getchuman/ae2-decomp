#include "common.h"

void sound_stop(s32);
s32 func_001FEE58(s32);

void monkey_stun_end(s32 arg0) {
    sound_stop(*(s32 *)func_001FEE58(arg0));
}
