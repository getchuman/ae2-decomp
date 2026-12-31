#include "common.h"
#include "m2c_macros.h"

s32 sound_bank_is_loaded(s32);
extern M2C_UNK D_003EA600[];

s32 sound_bank_is_open(s32 arg0) {
    return sound_bank_is_loaded((s32) ((void *)D_003EA600 + (arg0 * 0x350)));
}
