#include "common.h"
#include "m2c_macros.h"

void func_001E0CB8(s32);
void func_00209680(s32);

void func_001C2AB8(s32 arg0) {
    func_001E0CB8(arg0 + 0x4C);
    func_00209680(M2C_FIELD(arg0, s32 *, 0x40));
}
