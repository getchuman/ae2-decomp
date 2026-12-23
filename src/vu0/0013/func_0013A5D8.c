#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_0017D150(f32, f32);

f32 func_0013A5D8(s32 arg0) {
    return func_0017D150(M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x10)) + low_float(prot3w(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s128 *, 0)));
}
