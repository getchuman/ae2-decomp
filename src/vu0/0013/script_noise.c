#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"

s32 script_noise(void) {
    Sprite *temp_v0;

    temp_v0 = sprite_new(2);
    set_colors(temp_v0, vec_set(69.0f, 164.0f, 0.0f, 53.0f));
    temp_v0->unk8 = 9;
    temp_v0->unk4 = 1;
    return 0;
}
