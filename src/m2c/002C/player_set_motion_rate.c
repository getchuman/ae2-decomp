#include "common.h"

extern f32 D_004D4754[];

void player_set_motion_rate(f32 fparg0) {
    D_004D4754[0] = fparg0;
}
