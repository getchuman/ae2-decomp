#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32);
void func_00281BC8(s32, s32, f32);

void func_00137A18(s32 arg0, void *arg1) {
    s32 value1;
    if (M2C_FIELD(arg1, s32 *, 0x10) == -1) {
        return;
    }
    value1 = func_00138F50(arg0);
    func_00281BC8(M2C_FIELD(arg1, s32 *, 0x10), value1 + 2, 0.5f);
}
