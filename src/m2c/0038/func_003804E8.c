#include "common.h"
#include "m2c_macros.h"

void func_003804E8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, M2C_UNK (**)(s32, s32), 0x2C)(M2C_FIELD(arg1, s32 *, 0x30), arg0);
}
