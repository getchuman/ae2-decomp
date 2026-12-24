#include "common.h"
#include "m2c_macros.h"

void func_003701A8();
M2C_UNK func_00376E98();
void func_00376F68();
s32 func_0039C820();

s32 func_001A80E8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != -1) {
        do {
        } while (func_0039C820(3, M2C_FIELD(arg0, s32 *, 0x4C)) == -1);
    }
    func_00376F68();
    *(volatile s32 *) 0x10002010 = 0x40000000;
    func_00376E98(0, 0);
    *(volatile s32 *) 0x10002000 = 0;
    func_00376E98(0, 0);
    func_003701A8(arg0);
    return 1;
}
