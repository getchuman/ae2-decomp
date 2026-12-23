#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
extern s128 D_004ED730;
extern s128 D_004ED740;
extern s128 D_004ED750;
extern s128 D_004ED760;
extern s128 D_004ED770;
extern s128 D_004ED780;
extern s128 D_004ED790;
extern s128 D_004ED7A0;
extern s128 D_004ED7B0;
extern s128 D_004ED7C0;

void func_0013DDF8(s32 arg0, s128 arg1) {
    s32 temp_s1;

    temp_s1 = func_0017D268(arg1);
    M2C_FIELD(arg0, s32 *, 0) = low_word(func_0019F128(D_004ED730));
    M2C_FIELD(arg0, s32 *, 4) = low_word(func_0019F128(D_004ED740));
    M2C_FIELD(arg0, s32 *, 8) = low_word(func_0019F128(D_004ED750));
    M2C_FIELD(arg0, s32 *, 0xC) = low_word(func_0019F128(D_004ED760));
    M2C_FIELD(arg0, s32 *, 0x10) = low_word(func_0019F128(D_004ED770));
    M2C_FIELD(arg0, s32 *, 0x14) = low_word(func_0019F128(D_004ED780));
    M2C_FIELD(arg0, s32 *, 0x18) = low_word(func_0019F128(D_004ED790));
    M2C_FIELD(arg0, s32 *, 0x1C) = low_word(func_0019F128(D_004ED7A0));
    M2C_FIELD(arg0, s32 *, 0x20) = low_word(func_0019F128(D_004ED7B0));
    M2C_FIELD(arg0, s32 *, 0x24) = low_word(func_0019F128(D_004ED7C0));
    func_0017D368(temp_s1);
}
