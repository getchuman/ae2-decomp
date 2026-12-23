#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00384408(s32, s32);
void func_00384440(s32, s32, s32);
void func_00384B88(s32, s32, s32);
s32 func_00385050(s32);
void func_00385398(s32, s32);
void func_0038B738(s32, s32);
s32 func_0038C168(s32, s32, s32, s32);
void func_0038D820(s32, s32, s32, s32);
extern M2C_UNK D_0052A978[];
extern M2C_UNK D_0052A9A0[];

s32 func_00385E38(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 temp_a2;
    s32 var_s2;

    func_0038D820(arg0, arg2, 0xFE, (s32) (void *)D_0052A978);
    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0x2C) {
        func_00384318(arg0);
        func_00385398(arg0, (s32) sp);
        func_00384440(arg0, M2C_FIELD(sp, s32 *, 0x0) != 3, (s32) (void *)D_0052A9A0);
        var_s2 = func_00385E38(arg0, (s32) sp, arg2 + 1);
    } else {
        func_00384408(arg0, 0x3D);
        func_00384B88(arg0, arg2, func_00385050(arg0));
    }
    if (*(s32 *)arg1 != 2) {
        func_0038B738(arg0, arg1);
    } else {
        temp_a2 = var_s2 + arg2;
        var_s2 += 2;
        func_0038C168(M2C_FIELD(arg0, s32 *, 0x14), 0x14, temp_a2 + 2, 1);
    }
    return var_s2;
}
