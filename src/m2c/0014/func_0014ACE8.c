#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0014E488();
M2C_UNK func_0014EC68();
M2C_UNK func_0017CA68();

void func_0014ACE8(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
        func_0014EC68(arg1, 0);
        func_0014E488(arg1);
        func_0017CA68(arg1 + 4, 1);
        return;
    }
    func_0014EC68(arg1, 0);
    func_0017CA68(arg1 + 4, 1);
}
