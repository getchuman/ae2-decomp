#include "common.h"

s128 model_pack_file_name(s32, s32);
s32 model_pack_file_find(s32, s128);
s32 model_pack_release(s32, s128);

void func_00334FB0(s32 arg0, s128 arg1) {
    s128 value1;
    value1 = model_pack_file_name(*(s64 *)arg0, model_pack_file_find(*(s64 *)arg0, arg1));
    model_pack_release(*(s64 *)arg0, value1);
}
