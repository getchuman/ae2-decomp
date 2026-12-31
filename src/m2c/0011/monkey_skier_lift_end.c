#include "common.h"

s32 func_001FEE58(s32);
void move_path_free(s32);

void monkey_skier_lift_end(s32 arg0) {
    move_path_free(*(s32 *)func_001FEE58(arg0));
}
