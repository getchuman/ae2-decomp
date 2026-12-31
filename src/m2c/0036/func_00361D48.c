#include "common.h"

s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s128 D_00528170[];
extern s128 D_00528180[];
extern s128 D_00528190[];

void func_00361D48(void) {
    model_override_texture(model_find(D_00528170[0]), D_00528180[0], D_00528190[0]);
}
