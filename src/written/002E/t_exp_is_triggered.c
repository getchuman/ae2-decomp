#include "common.h"
#include "m2c_macros.h"

s32 t_exp_is_triggered(s32 arg0, s32 arg1) {
    s32 result = 0;
    if (((arg0 & 0x80) && M2C_FIELD(arg1, s32 *, 0x3D4) != 0) ||
        ((arg0 & 0x100) && M2C_FIELD(arg1, s32 *, 0x3D8) != 0) ||
        ((arg0 & 0x8000) && M2C_FIELD(arg1, s32 *, 0x3E4) != 0) ||
        ((arg0 & 0x10000) && M2C_FIELD(arg1, s32 *, 0x3E8) != 0) ||
        ((arg0 & 0x20000) && M2C_FIELD(arg1, s32 *, 0x3EC) != 0) ||
        ((arg0 & 0x80000) && M2C_FIELD(arg1, s32 *, 0x3F0) != 0) ||
        ((arg0 & 0x200000) && M2C_FIELD(arg1, s32 *, 0x3F8) != 0)) {
        M2C_FIELD(arg1, s32 *, 0x450) = 0;
        result = 1;
    } else if (
        ((arg0 & 0x800) && M2C_FIELD(arg1, s32 *, 0x3DC) != 0) ||
        ((arg0 & 0x1000) && M2C_FIELD(arg1, s32 *, 0x3E0) != 0)) {
        if (M2C_FIELD(arg1, s32 *, 0x450) == -1) {
            M2C_FIELD(arg1, s32 *, 0x450) = 0;
        }
        result = 1;
    }
    return result;
}
