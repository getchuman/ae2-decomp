#include "common.h"
#include "m2c_macros.h"

s32 func_00137DE8();

void func_00164008(void *arg0) {
    void * val_0;
    val_0 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(arg0, s32 *, 0x18C) != 0) && (func_00137DE8(val_0) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    }
}
