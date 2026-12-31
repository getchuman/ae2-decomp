#include "common.h"

s32 save_write_bytes(s32, s32, s32, s32, s32);

s32 save_write_flags(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return save_write_bytes(arg0, arg1, arg2, arg3, arg4);
}
