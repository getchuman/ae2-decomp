#include "common.h"
#include "m2c_macros.h"

void func_001892B8(void);
s32 func_001A42A0(s32);
s32 func_001A4350(s32);
s32 func_001A4370(s32);
void func_001A4B78(s32);
void func_001A4D18(void);
void func_001A5968(void);
void func_0034C1A8(void);
s32 func_0036A3F8(s32, s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_003DF1E1[];
extern M2C_UNK D_004FA998[];
extern s32 D_005347FC;
extern s32 D_00534800;
extern s32 D_00534804;

void func_001A53B8(s32 arg0) {
    u8 sp[0x50];
    s32 var_s0;

    var_s0 = arg0;
    func_001892B8();
    func_001A4D18();
    D_005347FC = 0;
    if (var_s0 == -1) {
        var_s0 = D_00534804;
    } else {
        D_00534804 = var_s0;
    }
    D_00534800 = (s32) *(s8 *)((void *)D_003DF1E1 + (var_s0 << 6));
    func_001A5968();
    func_00394048((s32) sp, (s32) (void *)D_004FA998, func_001A42A0(var_s0));
    func_0036A3F8(0, 0);
    func_0034C1A8();
    func_001A4350(-1);
    func_001A4370(-1);
    func_001A4B78((s32) sp);
}
