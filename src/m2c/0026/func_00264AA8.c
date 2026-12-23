#include "common.h"
#include "m2c_macros.h"

s128 func_002289A8(void *);
M2C_UNK func_00228D20(s128);

void func_00264AA8(void *arg0) {
    M2C_FIELD(arg0, s128 *, 0x34E0) = func_002289A8(arg0 + 0x460);
    M2C_FIELD(arg0, s128 *, 0x34D0) = func_002289A8(arg0 + 0x450);
    func_00228D20(M2C_FIELD(arg0, s128 *, 0x34E0));
    func_00228D20(M2C_FIELD(arg0, s128 *, 0x34D0));
}
