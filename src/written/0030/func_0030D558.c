#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
void func_002BE110(int);
void func_0030EF20(void *, s128, f32);

s128 func_0030D558(int arg0, u8 *obj, s128 unused) {
    int i;
    s128 unit;
    if (M2C_FIELD(obj, int *, 0x2E4) == 3)
        func_002BE110(1);
    if (M2C_FIELD(obj, int *, 0xBC) == 0) {
        for (i = 0; i < 4; i++)
            func_0030EF20(obj, M2C_FIELD(obj + i * 16, s128 *, 0x420), random_unit() * 0.5f + 0.6f);
    }
    unit = vec_unit_w();
    M2C_FIELD(obj, s128 *, 0x1E0) = unit;
    M2C_FIELD(obj, int *, 0x2E4) = 8;
    return 0;
}
