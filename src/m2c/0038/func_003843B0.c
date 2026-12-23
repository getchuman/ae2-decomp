#include "common.h"
#include "m2c_macros.h"

void func_0038B168(s32, s32);
void func_0038D958(s32, s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_0052A768[];

void func_003843B0(s32 arg0, s32 arg1) {
    u8 sp[0x80];

    func_0038D958(arg1, (s32) (sp + 0x70));
    func_00394048((s32) sp, (s32) (void *)D_0052A768, (s32) (sp + 0x70));
    func_0038B168(arg0, (s32) sp);
}
