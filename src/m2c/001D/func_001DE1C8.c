#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001DDE18();
M2C_UNK func_00209680(s32);

void func_001DE1C8(s32 arg0, void *arg1) {
    func_00209680(M2C_FIELD(arg1, s32 *, 4));
    func_001DDE18(M2C_FIELD(arg1, s32 *, 0));
}
