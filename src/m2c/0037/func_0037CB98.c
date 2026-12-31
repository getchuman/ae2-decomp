#include "common.h"
#include "m2c_macros.h"

s32 snd_state(void);

void func_0037CB98(s32 arg0) {
    M2C_FIELD(snd_state(), s16 *, 0x3A) = (s16) arg0;
}
