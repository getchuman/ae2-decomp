#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00195048(s128);
extern M2C_UNK D_003DCF10[];

void func_00195338(s128 arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = func_00195048(arg0);
    temp_v1 = (void *)D_003DCF10 + (M2C_FIELD(temp_v0, s32 *, 0x2C) * BY_VERSION(0x50, 0x40));
    M2C_FIELD(temp_v0, void **, 0) = (void *) M2C_FIELD(temp_v1, void **, 0xC);
    M2C_FIELD(temp_v1, void **, 0xC) = temp_v0;
}
