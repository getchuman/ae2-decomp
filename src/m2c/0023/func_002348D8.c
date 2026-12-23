#include "common.h"
#include "m2c_macros.h"

void func_001A2890(s32, s32);
void func_00232B90(s32);
void func_00234470(s32);
void func_002344A0(s32);
s32 func_00394048(s32, s32, s32, ...);
s32 func_0039459C(s32, s32);
extern M2C_UNK D_00485680[];
extern M2C_UNK D_00489000[];
extern s32 D_005354D4;
extern M2C_UNK D_005354E0[];

s32 func_002348D8(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    func_00394048((s32) sp, (s32) (void *)D_005354E0, (s32) (void *)D_00485680, arg1);
    func_00232B90(D_005354D4);
    func_002344A0(D_005354D4 + 0x100);
    func_001A2890((s32) sp, D_005354D4 + 0x100);
    func_00234470(D_005354D4 + 0x100);
    func_0039459C((s32) (void *)D_00489000, arg1);
    return 0;
}
