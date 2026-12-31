#include "common.h"
#include "m2c_macros.h"
#include "version.h"

u32 func_00221FE8(s32, s32, void *);
extern M2C_UNK D_00516780[];

void func_00222038(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 value1;
    void *temp_v0;

    value1 = ((s32) (void *)D_00516780);
    temp_v0 = func_00221FE8(arg0, value1, BY_VERSION(0x19A, 0x199));
    M2C_FIELD(temp_v0, s32 *, 0x368) = arg1;
    M2C_FIELD(temp_v0, u32 *, 0x36C) = arg2;
    M2C_FIELD(temp_v0, u32 *, 0x370) = arg3;
}
