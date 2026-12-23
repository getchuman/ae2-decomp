#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_001ED3B8(s32);
s32 func_001ED478(s32);
s32 func_001ED920(s32);
s32 func_001EE038(s32);
s32 func_001EE248(s32);
extern M2C_UNK D_00511CE0[];
extern M2C_UNK D_00511CF0[];
extern M2C_UNK D_00511D00[];
extern M2C_UNK D_00511D10[];
extern M2C_UNK D_00511D20[];

s32 func_001EE798(s128 arg0) {
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511CE0, s128 *, 0)) != 0) {
        return (s32) func_001ED3B8;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511CF0, s128 *, 0)) != 0) {
        return (s32) func_001ED478;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D00, s128 *, 0)) != 0) {
        return (s32) func_001ED920;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D10, s128 *, 0)) != 0) {
        return (s32) func_001EE038;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D20, s128 *, 0)) != 0) {
        return (s32) func_001EE248;
    }
    return 0;
}
