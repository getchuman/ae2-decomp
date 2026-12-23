#include "common.h"
#include "m2c_macros.h"

void *func_001383A0();

void func_00138AE8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x58) = fparg0;
    M2C_FIELD(func_001383A0(arg0), f32 *, 0x48) = fparg0;
}
