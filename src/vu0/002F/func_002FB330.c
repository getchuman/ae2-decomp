#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001A41B0(s32);
void func_002FB3F8(s32, s32, s32);
void func_002FB928(s32);
void func_00334C50(s32, s128);
void func_00334C58(s32, s128, s128);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_005223E0[];
extern M2C_UNK D_00535AC8[];

void func_002FB330(s32 arg0) {
    u8 sp[0x10];
    s128 temp_v1;
    void *temp_s1;
    temp_s1 = arg0 + 0x20;
    func_002FB928(arg0);
    func_002FB3F8(arg0, (s32) temp_s1, M2C_FIELD(temp_s1, s32 *, 0));
    if (!(M2C_FIELD(arg0, s32 *, 0x720) & 8)) {
        func_00394048((s32) sp, (s32) (void *)D_00535AC8, M2C_FIELD(temp_s1, s32 *, 0));
        func_00334C50(arg0 + 0x740, func_001A41B0((s32) sp));
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x720) & 7)) {
        func_00394048((s32) sp, (s32) (void *)D_005223E0, M2C_FIELD(temp_s1, s32 *, 0));
        func_00334C58(arg0 + 0x7D0, func_001A41B0((s32) sp), vec_with_word_x(((s128) 0), M2C_FIELD(temp_s1, s32 *, 0)));
    }
}
