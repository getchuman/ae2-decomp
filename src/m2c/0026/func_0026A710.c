#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026A710(void *arg0) {
    u8 sp[0x10];
    void *temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    M2C_FIELD(temp_v0, s8 *, 0x196) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x19C) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0x198) = 0;
}
