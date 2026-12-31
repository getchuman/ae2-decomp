#include "common.h"
#include "m2c_macros.h"

s32 snd_state(void);
void snd_update(void);

void snd_update_if_ready(void) {
    if (M2C_FIELD(snd_state(), s32 *, 0x44) != 0) {
        snd_update();
    }
}
