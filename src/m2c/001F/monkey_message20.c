#include "common.h"

s32 object_flags(s32);
void object_set_flags(s32, s32);

void monkey_message20(s32 arg0, void *state) {
    object_set_flags(arg0, object_flags(arg0) & ~0x20);
}
