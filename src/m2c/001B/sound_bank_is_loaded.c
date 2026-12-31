#include "common.h"
#include "m2c_macros.h"

s32 sound_bank_is_loaded(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, 0x344) >> 0x1F);
}
