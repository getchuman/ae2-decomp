#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
void func_0024A038(s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535628[];

s32 func_0024CAA8(void *arg0) {
    u8 sp[0x10];
    void *temp_v0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 0) {
        func_0024A038((s32) sp);
        return 1;
    }
    temp_v0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x783, (s32) (void *)D_00535628);
    if (M2C_FIELD(temp_v0, u8 *, 0x13C) != 1) {
        M2C_FIELD(temp_v0, u8 *, 0x13C) = 1U;
    }
    return 0;
}
