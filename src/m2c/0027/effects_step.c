#include "common.h"

s128 camera_eye(s32);
void particles_message(s32);
s32 effects_send(s32);
extern s32 D_00535864;
extern s128 D_005D6AC0[];

void effects_step(void) {
    D_005D6AC0[0] = camera_eye(-1);
    effects_send(0x37);
    effects_send(5);
    particles_message(5);
    effects_send(0x38);
    D_00535864 = 0;
}
