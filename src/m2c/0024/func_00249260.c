#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);

void *func_00249260(void *arg0, void *arg1) {
    u8 sp[0x10];
    s32 temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg1 + 0), WinGetLocalMem((s32) sp));
    func_00249F10(temp_v0 + 0x30);
    M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
    M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
    return arg0;
}
