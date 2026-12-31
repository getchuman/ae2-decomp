#include "common.h"
#include "m2c_macros.h"

s32 snd_voice(s32);

s32 snd_voice_release(s32 arg0) {
    void *temp_v0;

    if ((u32) arg0 < 0x30U) {
        temp_v0 = snd_voice(arg0);
        if (M2C_FIELD(temp_v0, u8 *, 0x51) == 3) {
            M2C_FIELD(temp_v0, u8 *, 0x51) = 0U;
            return 0;
        }
    }
    return -1;
}
