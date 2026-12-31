#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void sound_bank_free(s32);
s32 channel_get(s32);
void channel_stop(s32);
s32 func_0037CA10(s32);

void channel_close(s32 arg0) {
    s32 temp_v0;

    temp_v0 = channel_get(arg0);
    if ((temp_v0 != 0) && (D_003B20A0.sound_on != 0) && (M2C_FIELD(temp_v0, s8 *, 0x350) != 0) && (M2C_FIELD(temp_v0, s8 *, 0x352) == 0)) {
        channel_stop(arg0);
        func_0037CA10(M2C_FIELD(temp_v0, s32 *, 0x358));
        sound_bank_free(temp_v0);
        M2C_FIELD(temp_v0, s8 *, 0x350) = 0;
    }
}
