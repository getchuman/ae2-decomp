#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00535EEC;

s32 motion_find(s128 arg0) {
    s32 index = table_find(D_00535EEC, arg0);

    if (index != 0) {
        return index - 1;
    }
    return index;
}
