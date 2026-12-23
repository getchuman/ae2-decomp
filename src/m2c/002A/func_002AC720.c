#include "common.h"
#include "m2c_macros.h"

void func_002AC720(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x9A4) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x9A4) = temp_f0;
    if (temp_f0 < -5.9999996f) {
        M2C_FIELD(arg0, f32 *, 0x9A4) = (f32) -5.9999996f;
    }
    M2C_FIELD(arg0, f32 *, 0x8F4) = (f32) M2C_FIELD(arg0, f32 *, 0x9A4);
}
