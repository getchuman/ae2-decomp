#include "common.h"
#include "m2c_macros.h"

void func_001B84D8(void);

void func_002325E8(s32 arg0) {
    M2C_FIELD(arg0, s64 *, 0x10) = 1;
    func_001B84D8();
}
