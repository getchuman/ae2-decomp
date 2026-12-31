#include "common.h"

void sounds_next_frame(void);
void channels_update(void);

void sounds_update(void) {
    sounds_next_frame();
    channels_update();
}
