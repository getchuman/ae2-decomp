#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00192490();
M2C_UNK func_00209680();

void func_00206BB8(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_v0 != 0) {
        func_00192490(temp_v0);
    }
    func_00209680(M2C_FIELD(arg1, s32 *, 0x14));
}
