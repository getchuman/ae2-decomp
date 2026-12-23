#include "common.h"
#include "m2c_macros.h"

void func_0024DA80(void);
s128 func_0024DE10(s32, s32);
void func_0024DEA8(s32, s128);

void func_0024DC48(s32 arg0, s32 arg1) {
    func_0024DA80();
    M2C_FIELD(arg0, s32 *, 0x1A18) = arg1;
    func_0024DEA8(arg0, func_0024DE10(arg0, 0));
}
