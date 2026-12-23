#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_0051AAA0[];
extern M2C_UNK D_005355F0[];

void func_0024BDB8(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x54C, (s32) (void *)D_0051AAA0);
}
