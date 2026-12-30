#include "common.h"
#include "m2c_macros.h"

s32 func_00139C38(void *, s128, f32);

void func_001385B0(void *arg0, s128 way) {
    func_00139C38(arg0 + 0x2E0, way, M2C_FIELD(arg0, f32 *, 0x58));
}
