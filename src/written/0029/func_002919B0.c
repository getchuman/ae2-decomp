#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_0028F008(s128, s128, s32, s32, f32);

s32 func_002919B0(s128 arg0, s128 arg1, s32 arg2, s32 arg3) {
    Pair64 c_0;
    Pair64 c_10;
    f32 height;
    s32 remaining;
    s32 count;

    remaining = arg2;
    count = 0;
    height = low_float(prot3w(arg1));
    if (remaining <= 0) {
        return 0;
    }
    if (func_001D3CE0(vec_add(arg1, vec_set(0.0f, 2.9999998f, 0.0f, 0.0f)), vec_add(arg1, vec_set(0.0f, -50.0f, 0.0f, 0.0f)), (s32) &c_0, (s32) &c_10, 7, 0) == 2) {
        height = M2C_FIELD(&c_0, f32 *, 4);
    }
    while (remaining > 0 && func_0028F008(arg0, arg1, arg3, 0x1E0, height) == 0) {
        count++;
        remaining--;
    }
    return count;
}
