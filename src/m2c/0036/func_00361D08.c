#include "common.h"

s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s128 D_00528140[];
extern s128 D_00528150[];
extern s128 D_00528160[];

void func_00361D08(void) {
    model_override_texture(model_find(D_00528140[0]), D_00528150[0], D_00528160[0]);
}
