#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B7AF0();

s32 func_002A3310(void *arg0) {
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1078));
    M2C_FIELD(arg0, s32 *, 0x1078) = -1;
    return 0;
}
