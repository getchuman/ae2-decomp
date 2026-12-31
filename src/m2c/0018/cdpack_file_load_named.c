#include "common.h"

s32 cdpack_file_find(s32, s128);
void cdpack_file_load(s32, s32, s32, s32);

void cdpack_file_load_named(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    cdpack_file_load(arg0, cdpack_file_find(arg0, arg1), arg2, arg3);
}
