#include "common.h"
#include "m2c_macros.h"

s32 cdpack_file_name(s32, s32);
extern M2C_UNK D_005FF244[];

void model_pack_file_name(s32 arg0, s32 arg1) {
    cdpack_file_name(*(s32 *)((void *)D_005FF244 + (arg0 << 5)), arg1);
}
