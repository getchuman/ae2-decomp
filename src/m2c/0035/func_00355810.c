#include "common.h"

s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s128 D_00527290[];
extern s128 D_005272A0[];
extern s128 D_005272B0[];

void func_00355810(void) {
    model_override_texture(model_find(D_00527290[0]), D_005272A0[0], D_005272B0[0]);
}
