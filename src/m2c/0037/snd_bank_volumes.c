#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00614280[];

s32 snd_bank_volumes(void) {
    return (s32) (void *)D_00614280;
}
