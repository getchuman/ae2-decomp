#include "common.h"

s32 file_load_with(s32, s32, s32);

s32 file_load_in(s32 arg0, s32 arg1) {
    return file_load_with(arg0, 0, arg1);
}
