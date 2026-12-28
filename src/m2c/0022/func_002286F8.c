#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
u32 WinGetLocalMem(s32);

u16 func_002286F8(void *arg0, s32 arg1, void *arg2) {
    s32 value1;
    u8 sp[0x10];
    void *temp_v0;

    value1 = (s32) sp;
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10(value1));
    temp_v0 = WinGetLocalMem((s32) sp) + ((arg1 << 6) + 0xC0);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) M2C_FIELD(arg2, s64 *, 0);
    M2C_FIELD(temp_v0, s64 *, 8) = (s64) M2C_FIELD(arg2, s64 *, 8);
    M2C_FIELD(temp_v0, s64 *, 0x10) = (s64) M2C_FIELD(arg2, s64 *, 0x10);
    M2C_FIELD(temp_v0, s64 *, 0x18) = (s64) M2C_FIELD(arg2, s64 *, 0x18);
    M2C_FIELD(temp_v0, s64 *, 0x20) = (s64) M2C_FIELD(arg2, s64 *, 0x20);
    M2C_FIELD(temp_v0, s64 *, 0x28) = (s64) M2C_FIELD(arg2, s64 *, 0x28);
    M2C_FIELD(temp_v0, s64 *, 0x30) = (s64) M2C_FIELD(arg2, s64 *, 0x30);
    M2C_FIELD(temp_v0, s64 *, 0x38) = (s64) M2C_FIELD(arg2, s64 *, 0x38);
}
