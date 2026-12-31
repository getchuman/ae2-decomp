#include "common.h"

void arr_set_flags(s32, s32);

void arr_unhide(s32 arg0) {
    if (arg0 >= 0) {
        arr_set_flags(arg0, -2);
    }
}
