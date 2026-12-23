#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005112E0[];
extern M2C_UNK D_005112F0[];
extern M2C_UNK D_00511300[];
extern M2C_UNK D_00511310[];
extern M2C_UNK D_00511320[];
extern M2C_UNK D_00511330[];
extern M2C_UNK D_00511340[];
extern M2C_UNK D_00511350[];

s128 func_001E0360(s128 arg0) {
    if (vec_equal(arg0, M2C_FIELD((void *)D_005112E0, s128 *, 0)) != 0) {
        return M2C_FIELD((void *)D_005112F0, s128 *, 0);
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511300, s128 *, 0)) != 0) {
        return M2C_FIELD((void *)D_00511310, s128 *, 0);
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511320, s128 *, 0)) != 0) {
        return M2C_FIELD((void *)D_00511330, s128 *, 0);
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511340, s128 *, 0)) != 0) {
        return M2C_FIELD((void *)D_00511350, s128 *, 0);
    }
    return 0;
}
