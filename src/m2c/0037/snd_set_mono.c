#include "common.h"
#include "m2c_macros.h"

s32 snd_state(void);

void snd_set_mono(s32 arg0) {
    M2C_FIELD(snd_state(), s16 *, 0x38) = (s16) arg0;
}
