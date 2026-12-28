#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_0024A150(s32);
s32 WinGetLocalMem(s32);

void *func_0022CD68(void *arg0, void *arg1) {
    u8 sp[0x10];
    void *temp_v0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg1 + 0), func_00249F10((s32) sp)) != 0) {
        temp_v0 = WinGetLocalMem((s32) sp);
        M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
    } else {
        func_0024A150((s32) arg0);
    }
    return arg0;
}
