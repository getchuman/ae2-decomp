#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
void func_0024BDB8(s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535630[];

void func_0024CEA8(void *arg0, s128 arg1) {
    u8 sp[0x10];
    s32 temp_s0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        temp_s0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x817, (s32) (void *)D_00535630);
        func_0024BDB8((s32) sp);
        M2C_FIELD(temp_s0, s128 *, 0x20) = arg1;
    }
}
