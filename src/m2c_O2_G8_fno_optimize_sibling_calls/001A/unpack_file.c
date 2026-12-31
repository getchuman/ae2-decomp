#include "common.h"

s32 unpack_to(s32, s32, s32, s32);
s32 unpack_small(s32, s32, s32);
s32 unpack_in_place(s32, s32, s32);

void unpack_file(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == arg1) {
        if (arg2 <= 0x40000) {
            unpack_small(arg0, arg2, arg3);
            return;
        }
        unpack_in_place(arg0, arg2, arg3);
        return;
    }
    unpack_to(arg0, arg1, arg2, arg3);
}
