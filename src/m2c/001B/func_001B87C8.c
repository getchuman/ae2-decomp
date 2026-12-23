#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);

s32 func_001B87C8(s32 arg0) {
    void *var_v0;

    var_v0 = func_001B80F8(arg0);
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 0x35C);
    return var_v0;
}
