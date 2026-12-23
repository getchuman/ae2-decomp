#include "common.h"
#include "m2c_macros.h"

void func_0024DA80(void);

void func_0024DE60(s32 arg0, s32 arg1, f32 fparg0) {
    func_0024DA80();
    M2C_FIELD(((arg1 * 4) + arg0), f32 *, 0x1810) = fparg0;
}
