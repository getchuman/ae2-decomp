#include "common.h"

s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s128 D_00527260[];
extern s128 D_00527270[];
extern s128 D_00527280[];

void func_003557D0(void) {
    model_override_texture(model_find(D_00527260[0]), D_00527270[0], D_00527280[0]);
}
