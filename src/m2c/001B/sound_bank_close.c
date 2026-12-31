#include "common.h"

void sound_bank_free_at(s32);

s32 sound_bank_close(s32 arg0) {
    sound_bank_free_at(arg0);
    return 0;
}
