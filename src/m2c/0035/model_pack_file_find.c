#include "common.h"
#include "m2c_macros.h"

s32 cdpack_file_find(s32, s128);
extern M2C_UNK D_005FF244[];

s32 model_pack_file_find(s32 arg0, s128 arg1) {
    return cdpack_file_find(*(s32 *)((void *)D_005FF244 + (arg0 << 5)), arg1);
}
