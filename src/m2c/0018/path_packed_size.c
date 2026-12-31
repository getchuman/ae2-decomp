#include "common.h"
#include "m2c_macros.h"

s32 path_pack_kind(s32);
s32 path_packed_file(s32);

s32 path_packed_size(s32 arg0) {
    if (path_pack_kind(arg0) != 0) {
        return M2C_FIELD(path_packed_file(arg0), s32 *, 0x4C);
    }
    return -1;
}
