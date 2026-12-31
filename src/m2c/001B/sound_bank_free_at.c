#include "common.h"
#include "m2c_macros.h"

void sound_bank_free(s32);
extern M2C_UNK D_003EA600[];

void sound_bank_free_at(s32 arg0) {
    sound_bank_free((s32) ((void *)D_003EA600 + (arg0 * 0x350)));
}
