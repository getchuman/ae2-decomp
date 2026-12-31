#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00535EF8;

s32 model_find_index(s128 arg0) {
    s32 temp_v0;

    temp_v0 = table_find(D_00535EF8, arg0);
    if ((temp_v0 ^ 0) == 0) {
        return -1;
    } else {
        return (temp_v0 - 1);
    }
}
