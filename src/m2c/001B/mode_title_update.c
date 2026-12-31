#include "common.h"

s32 mode_current(void);
void mode_title_step(void);
void mode_title_draw(void);

void mode_title_update(void) {
    mode_title_step();
    if (mode_current() == 1) {
        mode_title_draw();
    }
}
