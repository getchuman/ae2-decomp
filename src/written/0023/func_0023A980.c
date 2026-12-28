#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0023A888(s32);
s32 func_0024A150(s32);
s32 func_00394048(s32, s32, s32, ...);

extern s32 D_0053553C;
extern s32 D_00535540;
extern M2C_UNK D_00535550[];

void func_0023A980(void *arg0) {
    u8 sp[0x30];
    s32 var_a3;
    void *var_a1;
    func_00394048((s32) (arg0 + 0x1074), (s32) (void *)D_00535550, D_0053553C, D_00535540);
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    func_0024A150((s32) sp);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s64 *, 0x20) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x28) = M2C_FIELD(sp, s64 *, 0x8);
    func_0024A150((s32) (sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0x40) = M2C_FIELD(sp, s64 *, 0x10);
    /* Matching device to keep the last half of the handle ahead of the size. */
    M2C_FIELD(arg0, volatile s64 *, 0x48) = M2C_FIELD(sp, s64 *, 0x18);
    M2C_FIELD(arg0, volatile s32 *, 0x1050) = 0x80;
    func_0024A150((s32) (sp + 0x20));
    M2C_FIELD(arg0, s32 *, 0x1070) = 0;
    var_a1 = arg0 + 0x50;
    var_a3 = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x10F4) = 0;
    M2C_FIELD(arg0, s64 *, 0x1060) = M2C_FIELD(sp, s64 *, 0x20);
    M2C_FIELD(arg0, s64 *, 0x1068) = M2C_FIELD(sp, s64 *, 0x28);
    do {
        M2C_FIELD(var_a1, s128 *, 0) = vec_set(0.0f, 32.0f, 0.0f, 0.0f);
        var_a1 += 0x10;
        var_a3 -= 1;
    } while (var_a3 >= 0);
    func_0023A888((s32) arg0);
}
