#include "common.h"

void lights_clear(void);
s128 light_add_vector(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);
extern s128 D_004DF340[];
extern s128 D_004DF370[];
extern s128 D_004DF3A0[];
extern s128 D_00526A20[];
extern s128 D_00526A30[];

void lights_default(void) {
    lights_clear();
    light_add_vector(1, D_00526A20[0], D_004DF340[0], D_004DF370[0]);
    light_add(3, D_00526A30[0], D_004DF3A0[0]);
}
