#include "common.h"
#include "m2c_macros.h"

void pack_free(s128);
s32 pack_is_loaded(s128);
s32 sound_bank_is_loaded(s32);
s32 snd_bank_free(s32);

void sound_bank_free(s32 arg0) {
    if (sound_bank_is_loaded(arg0) != 0) {
        snd_bank_free(M2C_FIELD(arg0, s32 *, 0x344));
        M2C_FIELD(arg0, s32 *, 0x344) = -1;
    }
    if (pack_is_loaded(M2C_FIELD(arg0, s128 *, 0x10)) != 0) {
        pack_free(M2C_FIELD(arg0, s128 *, 0x10));
    }
}
