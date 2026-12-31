#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);
void point_kill(s32);
s32 window_exists(s32);
void func_00254DB8(void);

void func_00254E90(s32 arg0, u32 arg1) {

    func_00254DB8();
    if ((M2C_FIELD(arg1, s32 *, 0x28)) != 0) {
        func_00221E20((M2C_FIELD(arg1, s32 *, 0x28)));
    }
    if (window_exists((0x10 + arg1)) == 0) {
        return;
    }
    point_kill((0x10 + arg1));
}
