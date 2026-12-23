#include "common.h"
#include "m2c_macros.h"

void func_0026DB18(s32, s32);
void func_002866D8(void);
s32 func_002C3258(s32);
s32 func_002C34B0(void);

void func_00283878(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_002C3258(0);
    M2C_FIELD(temp_v0, s128 *, 0xBC0) = (s128) M2C_FIELD(temp_v0, s128 *, 0xBB0);
    func_0026DB18(arg0 + 0x50, 0x14);
    if (func_002C34B0() == 2) {
        func_002866D8();
    }
}
