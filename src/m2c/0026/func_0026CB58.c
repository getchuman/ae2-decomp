#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0024B0B8();
extern f32 D_0052F610;

void func_0026CB58(void *arg0, f32 fparg0) {
    u8 sp[0x10];
    f32 var_f20;
    s32 temp_v0;

    var_f20 = fparg0;
    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B0B8((s32) sp));
    if (D_0052F610 <= var_f20) {
        var_f20 = D_0052F610;
    }
    M2C_FIELD(temp_v0, f32 *, 0x238) = var_f20;
}
