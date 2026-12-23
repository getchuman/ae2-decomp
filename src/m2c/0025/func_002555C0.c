#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);
void func_002555E8(void);

void func_002555C0(s32 arg0) {
    func_002555E8();
    func_00221E20(M2C_FIELD(arg0, s32 *, 0x14));
}
