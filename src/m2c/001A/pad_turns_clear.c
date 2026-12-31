#include "common.h"

void pad_turn_clear(s32, s32);

void pad_turns_clear(s32 arg0) {
    pad_turn_clear(arg0, 0);
    pad_turn_clear(arg0, 1);
}
