#include "common.h"

s32 model_drawing(s32);
void model_parts_set_texture(s32, s128, s128);

void model_override_texture(s32 arg0, s128 arg1, s128 arg2) {
    model_parts_set_texture(model_drawing(arg0), arg1, arg2);
}
