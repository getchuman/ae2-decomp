#include "common.h"
#include "m2c_macros.h"

s32 pack_find(s128, s32);
s32 pack_file_find(s128, s128);

s32 pack_file_data(s128 arg0, s128 arg1) {
    volatile s128 v;
    s32 p = pack_find(arg0, 1);

    if (p == 0) {
        v = arg0;
    }
    return M2C_FIELD(p, s32 *, 0x5C) + M2C_FIELD(pack_file_find(arg0, arg1), s32 *, 0x50);
}
