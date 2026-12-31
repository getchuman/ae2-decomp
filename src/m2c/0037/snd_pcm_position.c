#include "common.h"
#include "m2c_macros.h"

s32 snd_reply(void);

s32 snd_pcm_position(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((u32) arg0 < 0x10U) {
        var_v1 = M2C_FIELD(((arg0 * 4) + snd_reply()), s32 *, 0x180);
    }
    return var_v1;
}
