#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00192320();
M2C_UNK func_00209680();

void func_001DC400(s32 arg0, void *arg1) {
    func_00192320(M2C_FIELD(arg1, s32 *, 4), 0);
    func_00209680(M2C_FIELD(arg1, s32 *, 0));
}
