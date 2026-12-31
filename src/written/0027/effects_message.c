#include "common.h"

void effects_step(void);
void effects_draw(void);

s128 effects_message(s32 arg0) {
    switch (arg0) {
    /* Matching device: an empty lower case gives the observed switch layout. */
    case 3:
        break;
    case 4:
        effects_draw();
        break;
    case 5:
        effects_step();
        break;
    default:
        break;
    }
    return 0;
}
