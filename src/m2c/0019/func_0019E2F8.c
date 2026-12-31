#include "common.h"
#include "game.h"

void channel_close(s32);
void channel_stop(s32);

void func_0019E2F8(void) {
    if (D_003B20A0.sound_on != 0) {
        channel_stop(1);
        channel_close(1);
    }
}
