#include "common.h"

void particles_message(s32);
extern s8 D_00535868;

void effects_draw(void) {
    if (D_00535868 == 0) {
        particles_message(4);
    }
}
