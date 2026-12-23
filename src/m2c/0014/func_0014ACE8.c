#include "common.h"
#include "m2c_macros.h"

void func_0014E488(s32);
void func_0014EC68(s32, s32);
void func_0017CA68(s32, s32);

void func_0014ACE8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
        func_0014EC68(arg1, 0);
        func_0014E488(arg1);
        func_0017CA68(arg1 + 4, 1);
        return;
    }
    func_0014EC68(arg1, 0);
    func_0017CA68(arg1 + 4, 1);
}
