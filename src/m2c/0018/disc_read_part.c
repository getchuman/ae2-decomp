#include "common.h"

s32 disc_queue_add_read(s32, s32, s32, s32, s32, s32);

void disc_read_part(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    disc_queue_add_read(arg0, arg1, arg2, arg3, arg4, arg5);
}
