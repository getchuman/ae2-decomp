#include "common.h"
#include "m2c_macros.h"

s32 cdpack_count(s32);
extern M2C_UNK D_005FF244[];

void model_pack_count(s32 arg0) {
    cdpack_count(*(s32 *)((void *)D_005FF244 + (arg0 << 5)));
}
