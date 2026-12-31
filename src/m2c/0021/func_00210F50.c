#include "common.h"
#include "m2c_macros.h"

void func_0024A410(s128, s32, s128);
s32 win_message_id(s32, s32, s128, s32, s32);
extern M2C_UNK D_003EE0D0[];
extern M2C_UNK D_005139E0[];

s32 func_00210F50(void *arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x10];

    M2C_FIELD(sp, s64 *, 0x0) = M2C_FIELD(arg0, s64 *, 0);
    M2C_FIELD(sp, s64 *, 0x8) = M2C_FIELD(arg0, s64 *, 8);
    if (win_message_id((s32) sp, (s32) (void *)D_003EE0D0, arg1, arg2, 1) == 0) {
        func_0024A410(M2C_FIELD((void *)D_005139E0, s128 *, 0), 6, arg3);
    }
    return 0;
}
