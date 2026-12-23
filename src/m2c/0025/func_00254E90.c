#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);
void func_00228B40(s32);
s32 func_00249F10(s32);
void func_00254DB8(void);

void func_00254E90(s32 arg0, u32 arg1) {

    func_00254DB8();
    if ((M2C_FIELD(arg1, s32 *, 0x28)) != 0) {
        func_00221E20((M2C_FIELD(arg1, s32 *, 0x28)));
    }
    if (func_00249F10((0x10 + arg1)) == 0) {
        return;
    }
    func_00228B40((0x10 + arg1));
}
