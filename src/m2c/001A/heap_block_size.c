#include "common.h"
#include "m2c_macros.h"

s32 heap_block_size(s32 arg0, s32 arg1) {
    void *var_v0;
    var_v0 = arg1 + 0x40;
    if (arg1 != 0) {
        goto loop_4;
    }
    return 0;
    do {
        return M2C_FIELD(var_v0, s32 *, 8);
loop_4:
    } while (var_v0 == (arg0 - 0x40));
    var_v0 = M2C_FIELD(var_v0, void **, 0);
    goto loop_4;
}
