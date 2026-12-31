#include "common.h"

void bs_move_object(s32);
s32 object_work(s32, s32);

s128 bs_pink_psychic_update(s32 arg0) {
    bs_move_object(object_work(arg0, 0));
    return 0;
}
