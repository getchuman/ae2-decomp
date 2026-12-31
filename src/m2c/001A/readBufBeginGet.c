#include "common.h"
#include "m2c_macros.h"

s32 readBufBeginGet(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x50004);
    if (temp_v1 != 0) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x50008);
        *(s32 *)arg1 = (s32) (arg0 + ((s32) ((M2C_FIELD(arg0, s32 *, 0x50000) - temp_v1) + temp_a1) % temp_a1));
    }
    return temp_v1;
}
