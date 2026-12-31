#include "common.h"
#include "handle.h"

void delay_make();

void win_post_later(Handle handle, s128 arg1, s128 arg2, s32 arg3) {
    delay_make((s32) &handle, arg1, 6, arg2, arg3);
}
