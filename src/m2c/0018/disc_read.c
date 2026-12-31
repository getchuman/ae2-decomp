#include "common.h"

void disc_read_part(s32, s32, s32, s32, s32, s32);

void disc_read(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    disc_read_part(arg0, arg1, 0, -1, arg2, arg3);
}
