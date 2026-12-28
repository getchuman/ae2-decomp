#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);
void func_002694E8(s32);
s32 func_0034BE98(s32);
s32 func_0039459C(s32, s32);
s32 func_0039472C(s32);

void func_0026AB78(void *arg0, s32 arg1) {
    u8 sp[0x10];
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    temp_s1 = temp_s0 + 0x15C;
    func_0039472C(arg1);
    func_0039459C(temp_s1, arg1);
    func_002694E8(temp_s0);
    M2C_FIELD(*(s128 *)temp_s0, s16 *, 0xC) = func_0034BE98(temp_s1);
}
