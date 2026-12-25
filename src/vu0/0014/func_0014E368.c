#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0017D268();
M2C_UNK func_0017D368();
s128 func_0019F128(s128);
M2C_UNK func_0019F148();
void *func_001A3868();
extern M2C_UNK D_004EF7C0[];
extern M2C_UNK D_004EF7D0[];
extern M2C_UNK D_004EF7E0[];
extern s32 D_0053479C;

void func_0014E368(void *arg0) {
    u8 sp[0x1000];
    s8 *var_a1;
    f32 temp_f0;
    f32 temp_f1;
    s128 temp_v0;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_a0;
    void *temp_v0_2;
    void *var_v1;

    temp_s2 = func_0017D268(M2C_FIELD((void *) D_004EF7C0, s128 *, 0));
    temp_s0 = low_word(func_0019F128(M2C_FIELD((void *) D_004EF7D0, s128 *, 0)));
    M2C_FIELD(arg0, void **, 0x4C8) = func_001A3868(temp_s0 * 8, (void *) D_004EF7E0, D_0053479C);
    func_0019F148(sp, 0x80);
    var_a0 = 0;
    if (temp_s0 > 0) {
        var_a1 = sp + 0x70;
        var_a0 = temp_s0;
        var_v1 = M2C_FIELD(arg0, void **, 0x4C8);
        do {
            temp_v0 = M2C_FIELD(var_a1, s128 *, 0);
            temp_f1 = low_float(temp_v0);
            var_a0 -= 1;
            temp_f0 = low_float(prot3w(temp_v0));
            var_a1 = (s8 *) (((s8 *) var_a1) + 0x20);
            M2C_FIELD(var_v1, s32 *, 0) = (s32) temp_f1;
            M2C_FIELD(var_v1, s32 *, 4) = (s32) temp_f0;
            var_v1 += 8;
        } while (var_a0 != 0);
        var_a0 = temp_s0;
    }
    temp_v0_2 = ((u8 *) (var_a0 * 8)) + ((s32) M2C_FIELD(arg0, void **, 0x4C8));
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    func_0017D368(temp_s2);
}
