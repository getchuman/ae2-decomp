#include "common.h"
#include "m2c_macros.h"

s32 pack_file_find(s128, s128);

s32 pack_file_size(s128 arg0, s128 arg1) {
    return M2C_FIELD(pack_file_find(arg0, arg1), s32 *, 0x54);
}
