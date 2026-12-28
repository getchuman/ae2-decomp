#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026B630(void *arg0, f32 fparg0) {
    u8 sp[0x10];
    f32 var_f20;
    s32 temp_v0;

    var_f20 = fparg0;
    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)(0 + (s8 *)arg0), WinGetLocalMem((s32) sp));
    if (var_f20 < 1.0f) {
        var_f20 = 1.0f;
    } else if (var_f20 > 65534.0f) {
        var_f20 = 65534.0f;
    }
    M2C_FIELD(temp_v0, f32 *, 0x148) = var_f20;
    var_f20 = 65536.0f - var_f20;
    M2C_FIELD(M2C_FIELD(temp_v0, void **, 0), s32 *, 8) = (s32) var_f20;
}
