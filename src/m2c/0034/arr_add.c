#include "common.h"

s32 arr_free_slot(s128);
void arr_set_shape(s32, s128, ...);

s32 arr_add(s128 arg0) {
    s32 temp_v0;

    temp_v0 = arr_free_slot(arg0);
    arr_set_shape(temp_v0, arg0);
    return temp_v0;
}
