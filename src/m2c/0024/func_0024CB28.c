#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_0051AC30[];
extern M2C_UNK D_005355F0[];

void func_0024CB28(void *arg0, s32 arg1) {
    s32 value1;
    u8 sp[0x10];
    if ((*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), func_00249F10((s32) sp)) != 0) {
        value1 = (s32) sp;
        M2C_FIELD(func_00249FA0(value1, (s32) (void *)D_005355F0, 0x796, (s32) (void *)D_0051AC30), s16 *, 0x170) = (s16) arg1;
    }
}
