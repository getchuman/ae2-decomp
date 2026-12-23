#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
void func_001BA8E8(void);
void func_001BAE28(void);
extern M2C_UNK D_00500D90[];
extern M2C_UNK D_00500DA0[];
extern M2C_UNK D_00500DB0[];
extern M2C_UNK D_00500DC0[];
extern s32 D_0053479C;
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;
extern s32 D_00536474;

void func_001BAF58(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    D_00536474 = arg0;
    var_s1 = func_0019F030(arg0);
    func_0019F300(var_s1, 0, 0);
    func_0019F340();
    var_s0 = low_word(func_0019F128(M2C_FIELD((void *)D_00500D90, s128 *, 0)));
    D_00536468 = func_001A3868(0x8D0, (s32) (void *)D_00500DA0, D_0053479C);
    D_0053646C = func_001A3868(0x780, (s32) (void *)D_00500DB0, D_0053479C);
    D_00536470 = func_001A3868(var_s0 * 0xC, (s32) (void *)D_00500DC0, D_0053479C);
    func_001BA8E8();
    func_001BAE28();
    func_0019F408();
    func_0019F088(var_s1);
}
