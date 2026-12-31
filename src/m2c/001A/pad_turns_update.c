#include "common.h"

void pad_sticks_turn(s32);
void pad_sticks_turn_2(s32);

void pad_turns_update(s32 arg0) {
    pad_sticks_turn(arg0);
    pad_sticks_turn_2(arg0);
}
