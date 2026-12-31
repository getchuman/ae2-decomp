#include "common.h"
#include "m2c_macros.h"

s32 boss_motion();

void func_00164008(void *arg0) {
    void * val_0;
    val_0 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(arg0, s32 *, 0x18C) != 0) && (boss_motion(val_0) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    }
}
