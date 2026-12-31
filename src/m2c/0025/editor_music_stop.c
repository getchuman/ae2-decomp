#include "common.h"

void channel_close(s32);
void channel_stop(s32);

void editor_music_stop(void) {
    channel_stop(1);
    channel_close(1);
}
