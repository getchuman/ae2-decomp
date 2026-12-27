#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001C8D40(s32);
s32 func_001C8DF8(s32);
void func_001C9178(s32, f32);
void func_00365D78(s32, s32);
void func_003665C8(s32);

extern u32 D_003B20E4[];
extern M2C_UNK D_003DD2A0[];
extern f32 D_00535F88[];
extern f32 D_00535F8C[];
extern s32 D_00536758;
extern M2C_UNK D_006014A0[];

void func_0035EA78(void) {
    u8 sp[0xD0];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f2;
    /* Matching device: preserve the original bounding-box accumulator registers. */
    register f32 var_f3 __asm__("$f3");
    register f32 var_f4 __asm__("$f4");
    f32 var_f5;
    register f32 var_f6 __asm__("$f6");
    register f32 var_f7 __asm__("$f7");
    f32 var_f8;
    s32 temp_v0;
    s32 var_a0;
    u32 temp_hi;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0_2;
    void *var_v1;

    if (D_00536758 != -1) {
        func_001C8D40(0x10001);
        func_003665C8((s32) (void *)D_003DD2A0);
        func_001C8DF8(0x110001);
        temp_s0 = (void *)D_006014A0 + (D_00536758 * 0xF0);
        var_f4 = D_00535F8C[0];
        var_f6 = D_00535F88[0];
        var_f3 = var_f4;
        var_f7 = var_f6;
        __asm__("" : "+f"(var_f7));
        temp_a1 = M2C_FIELD(temp_s0, void **, 0);
        var_f8 = var_f6;
        temp_v0 = M2C_FIELD(temp_a1, s32 *, 4);
        var_f2 = var_f4;
        if (temp_v0 > 0) {
            var_a0 = temp_v0;
            var_v1 = temp_a1 + 0x1C;
            do {
                temp_v0_2 = temp_a1 + (M2C_FIELD(var_v1, s32 *, 0) * 0x10);
                temp_f0 = M2C_FIELD(temp_v0_2, f32 *, 0x10);
                if (temp_f0 < var_f3) {
                    var_f3 = temp_f0;
                }
                temp_f0_2 = M2C_FIELD(temp_v0_2, f32 *, 0x14);
                if (temp_f0_2 < var_f4) {
                    var_f4 = temp_f0_2;
                }
                temp_f0_3 = M2C_FIELD(temp_v0_2, f32 *, 0x18);
                if (temp_f0_3 < var_f2) {
                    var_f2 = temp_f0_3;
                }
                temp_f0_4 = M2C_FIELD(temp_v0_2, f32 *, 0x20);
                if (var_f7 < temp_f0_4) {
                    var_f7 = temp_f0_4;
                }
                temp_f0_5 = M2C_FIELD(temp_v0_2, f32 *, 0x24);
                if (var_f6 < temp_f0_5) {
                    var_f6 = temp_f0_5;
                }
                temp_f0_6 = M2C_FIELD(temp_v0_2, f32 *, 0x28);
                if (var_f8 < temp_f0_6) {
                    var_f8 = temp_f0_6;
                }
                var_a0 -= 1;
                var_v1 += 0x20;
            } while (var_a0 != 0);
        }
        temp_f1 = var_f7 - var_f3;
        var_f5 = var_f6 - var_f4;
        temp_f0_7 = var_f8 - var_f2;
        if (var_f5 < temp_f1) {
            var_f5 = temp_f0_7;
            if (var_f5 < temp_f1) {
                var_f5 = temp_f1;
            }
        } else if (!(temp_f0_7 < var_f5)) {
            var_f5 = temp_f0_7;
        }
        temp_f0_8 = 4.0f / var_f5;
        temp_f3 = (var_f7 + var_f3) * 0.5f * temp_f0_8;
        temp_f4 = (var_f6 + var_f4) * 0.5f * temp_f0_8;
        temp_f2 = (var_f8 + var_f2) * 0.5f * temp_f0_8;
        M2C_FIELD(sp, f32 *, 0xC0) = temp_f3;
        M2C_FIELD(sp, f32 *, 0xC4) = temp_f4;
        M2C_FIELD(sp, f32 *, 0xC8) = temp_f2;
        mat_set_scale(sp, temp_f0_8);
        M2C_FIELD(sp, f32 *, 0x30) = temp_f3;
        M2C_FIELD(sp, f32 *, 0x34) = temp_f4;
        M2C_FIELD(sp, f32 *, 0x38) = temp_f2;
        temp_hi = (u32) D_003B20E4[0] % 720U;
        var_f0 = (f32)temp_hi;
        func_001C9178((s32) (sp + 0x40), var_f0 * 0.00872222055f);
        mat_mul((sp + 0x80), (sp + 0x40), sp);
        M2C_FIELD(sp, f32 *, 0xB8) -= 10.0f;
        func_00365D78((s32) temp_s0, (s32) (sp + 0x80));
    }
}
