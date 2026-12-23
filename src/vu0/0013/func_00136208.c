#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"

s32 func_00136208(void) {
    Sprite *temp_v0;

    temp_v0 = func_0018A3F8(2);
    set_colors(temp_v0, vec_set(69.0f, 164.0f, 0.0f, 53.0f));
    temp_v0->unk8 = 9;
    temp_v0->unk4 = 1;
    return 0;
}
