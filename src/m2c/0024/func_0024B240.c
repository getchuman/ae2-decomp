#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
void func_0024B230(u32);
extern M2C_UNK D_0051A9F0[];
extern M2C_UNK D_005355F0[];

s32 func_0024B240(void *arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x10];
    M2C_UNK (*temp_v0_2)(void *, s128, s32, s128);
    void *temp_v0;

    if ((*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        temp_v0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x39F, (s32) (void *)D_0051A9F0);
        temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s128, s32, s128), 0x64);
        if (temp_v0_2 != NULL) {
            temp_v0_2(sp, arg1, arg2, arg3);
        }
        return M2C_FIELD(temp_v0, s32 (**)(void *, s128, s32, s128), 0x60)(sp, arg1, arg2, arg3);
    }
    func_0024B230((s32) sp);
    return 0;
}
