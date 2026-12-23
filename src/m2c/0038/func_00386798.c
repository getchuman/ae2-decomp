#include "common.h"
#include "m2c_macros.h"

void func_00384440(s32, s32, s32);
void func_00385398(s32, s32);
s32 func_00385E38(s32, s32, s32);
void func_0038B538(s32, s32);
s32 func_0038B578(s32);
void func_0038B5B8(s32, s32);
extern M2C_UNK D_0052A9A0[];

void func_00386798(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    func_00385398(arg0, (s32) sp);
    if (M2C_FIELD(sp, s32 *, 0x0) == 3) {
        func_00384440(arg0, func_0038B578(temp_s1), (s32) (void *)D_0052A9A0);
        func_0038B5B8(temp_s1, 0);
        return;
    }
    func_0038B538(temp_s1, func_00385E38(arg0, (s32) sp, 1));
}
