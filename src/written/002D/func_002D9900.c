#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_002D9900(s32 arg0, s32 arg1) {
    s32 flags = M2C_FIELD(arg1, s32 *, 0x2CC);
    s128 result = 0;

    if ((flags & 0x80) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x690))) {
        result = M2C_FIELD(arg1, s128 *, 0x690);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x100) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6A0))) {
        result = M2C_FIELD(arg1, s128 *, 0x6A0);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x200) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6B0))) {
        result = M2C_FIELD(arg1, s128 *, 0x6B0);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x400) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6C0))) {
        result = M2C_FIELD(arg1, s128 *, 0x6B0);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x8000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x710))) {
        result = M2C_FIELD(arg1, s128 *, 0x710);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x10000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x720))) {
        result = M2C_FIELD(arg1, s128 *, 0x720);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x20000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x730))) {
        result = M2C_FIELD(arg1, s128 *, 0x730);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x40000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x740))) {
        result = M2C_FIELD(arg1, s128 *, 0x740);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x80000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x750))) {
        result = M2C_FIELD(arg1, s128 *, 0x750);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x200000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x770))) {
        result = M2C_FIELD(arg1, s128 *, 0x770);
        M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    } else if ((flags & 0x800) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6D0))) {
        if (M2C_FIELD(arg1, s32 *, 0x7DC) != 0) {
            return 0;
        }
        result = M2C_FIELD(arg1, s128 *, 0x6D0);
    } else if ((flags & 0x1000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6E0))) {
        if (M2C_FIELD(arg1, s32 *, 0x7DC) != 0) {
            return 0;
        }
        result = M2C_FIELD(arg1, s128 *, 0x6E0);
    } else if ((flags & 0x2000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x6F0))) {
        if (M2C_FIELD(arg1, s32 *, 0x7DC) != 0) {
            return 0;
        }
        result = M2C_FIELD(arg1, s128 *, 0x6F0);
    } else if ((flags & 0x4000) && vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x700))) {
        if (M2C_FIELD(arg1, s32 *, 0x7DC) != 0) {
            return 0;
        }
        result = M2C_FIELD(arg1, s128 *, 0x700);
    }
    return result;
}
