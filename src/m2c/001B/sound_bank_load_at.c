#include "common.h"
#include "m2c_macros.h"

s32 sound_bank_load(s32, s32);
extern M2C_UNK D_003EA600[];

s32 sound_bank_load_at(s32 arg0, s32 arg1) {
    return sound_bank_load((s32) ((void *)D_003EA600 + (arg0 * 0x350)), arg1);
}
