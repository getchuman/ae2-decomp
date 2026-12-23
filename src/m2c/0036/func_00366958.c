#include "common.h"
#include "m2c_macros.h"

void func_00366F60(s32);
extern M2C_UNK D_00528560[];

void func_00366958(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x78;
    M2C_FIELD(arg0, M2C_UNK **, 0x94) = (void *)D_00528560;
    func_00366F60((s32) (void *)D_00528560);
}
