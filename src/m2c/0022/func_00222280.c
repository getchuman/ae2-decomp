#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
void func_00342CA0(s32, s32);
extern M2C_UNK D_00516848[];

void func_00222280(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516848, BY_VERSION(0x1F7, 0x1F6));
    M2C_FIELD(temp_v0, s32 *, 0x4C) = 0x1F;
    func_00342CA0((s32) temp_v0, M2C_FIELD(temp_v0, s32 *, 0x364));
    M2C_FIELD(temp_v0, s32 *, 0x4C) = 0;
}
