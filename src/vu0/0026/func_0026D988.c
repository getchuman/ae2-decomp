#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_00392EC4(s32, s32, s32);

void func_0026D988(s32 arg0) {
    func_00392EC4(arg0, 0, 0x1C0);
    M2C_FIELD(arg0, s32 *, 0x184) = -2;
    M2C_FIELD(arg0, s32 *, 0x180) = -1;
    M2C_FIELD(arg0, f32 *, 0x1A8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    mat_identity((void *) (arg0 + 0x140));
}
