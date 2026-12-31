#include "common.h"
#include "m2c_macros.h"

s32 snd_state(void);
s32 sceSifCheckStatRpc(s32);
extern M2C_UNK D_006144C0[];

s32 snd_is_busy(void) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(snd_state(), s32 *, 0x44) != 0) {
        var_v0 = sceSifCheckStatRpc((s32) (void *)D_006144C0);
    }
    return var_v0;
}
