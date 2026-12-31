#include "common.h"

s32 sound_bank_load_at(s32, s32);

s32 sound_bank_open(s32 arg0, s32 arg1) {
    return sound_bank_load_at(arg0, arg1) < 0;
}
