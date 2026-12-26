#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0020AE50(s32);
void func_0020B158(s32);
void func_0024A150(s32);
s32 func_00394048(s32, s32, s32, ...);

extern M2C_UNK D_005131D0[];
extern s32 D_005351E8;
extern s32 D_005351F8;
extern M2C_UNK D_00535220[];

void func_0020B360(void *arg0) {
    s32 n;
    u8 sp[0x20];
    s32 var_a1;
    s32 var_s3;
    void *var_a0;
    void *var_a2;
    void *var_s0;
    void *var_s1;
    var_s0 = arg0 + 0x11030;
    var_s1 = arg0 + 0x11020;
    M2C_MEMBER(arg0, s32 *, 0x10) = 0;
    func_00394048((s32) (arg0 + 0x118B0), (s32) (void *)D_00535220, D_005351E8, D_005351F8);
    M2C_MEMBER(arg0, s32 *, 0x1C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x18) = 0;
    func_0020AE50((s32) arg0);
    func_0020B158((s32) arg0);
    for (var_s3 = 0; var_s3 < 4; var_s3++) {
        M2C_MEMBER(var_s1, s32 *, 0) = 0;
        var_s1 += 4;
        func_0024A150((s32) sp);
        M2C_MEMBER(var_s0, s64 *, 0) = M2C_MEMBER(sp, s64 *, 0x0);
        M2C_MEMBER(var_s0, s64 *, 8) = M2C_MEMBER(sp, s64 *, 0x8);
        var_s0 += 0x10;
    }
    M2C_MEMBER(arg0, s32 *, 0x11070) = 0;
    func_0024A150((s32) (sp + 0x10));
    n = 0;
    M2C_MEMBER(arg0, s64 *, 0x11080) = M2C_MEMBER(sp, s64 *, 0x10);
    var_a2 = arg0 + 0x11090;
    M2C_MEMBER(arg0, s64 *, 0x11088) = M2C_MEMBER(sp, s64 *, 0x18);
    for (; n < 2; n++) {
        M2C_MEMBER(var_a2, s32 *, 0) = 0;
        var_a0 = var_a2 + 0x10;
        for (var_a1 = 0; var_a1 < 64; var_a1++) {
            M2C_MEMBER(var_a0, s128 *, 0) = (s128) M2C_MEMBER((void *)D_005131D0, s128 *, 0);
            var_a0 += 0x10;
        }
        var_a2 += 0x410;
    }
    M2C_MEMBER(arg0, s32 *, 0x11930) = 0;
}
