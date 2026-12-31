#include "common.h"
#include "m2c_macros.h"

s32 readBufBeginPut(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x50008) - M2C_FIELD(arg0, s32 *, 0x50004);
    if (temp_v1 != 0) {
        *(s32 *)arg1 = (s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x50000));
    }
    return temp_v1;
}
