#include "common.h"
#include "m2c_macros.h"

s32 func_0019F670(s32);
s32 func_0019F738(s32);

s32 func_001FF5E0(s32 arg0, f32 fparg0) {
    if (fparg0 > 0.0f) {
        return func_0019F670(M2C_FIELD(arg0, s32 *, 0x20));
    }
    return func_0019F738(M2C_FIELD(arg0, s32 *, 0x20));
}
