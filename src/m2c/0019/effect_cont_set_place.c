#include "common.h"

void effect_cont_set_place(s32 arg0, s128 arg1) {
    if (arg0 != 0) {
        *(s128 *)arg0 = arg1;
    }
}
