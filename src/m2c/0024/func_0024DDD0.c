#include "common.h"
#include "m2c_macros.h"

void func_0024DA80(void);

s128 func_0024DDD0(s32 arg0, s32 arg1) {
    func_0024DA80();
    return M2C_FIELD(((arg1 * 0x10) + arg0), s128 *, 0x1010);
}
