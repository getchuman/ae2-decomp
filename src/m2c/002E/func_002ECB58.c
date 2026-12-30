#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_001DAC18(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001DAC18_inline(s32 a0) { func_001DAC18(a0); }
s16 func_0033C1B8(s32, s32);
void func_00345B60(s32);
extern s32 D_0053479C;

s128 func_002ECB58(s32 arg0, u32 arg1, s128 unused) {
    f32 value4;
    s32 value3;
    s32 value2;
    void *value1;
    s32 var_s0;
    void *var_s1;
    s32 temp_a0;

    M2C_FIELD(arg1, s32 *, 0x424) = (s32) M2C_FIELD(arg1, s32 *, 0x420);
    M2C_FIELD(arg1, s32 *, 0x450) = -1;
    value4 = M2C_FIELD(arg1, f32 *, 0x43C);
    M2C_FIELD(arg1, f32 *, 0x438) = (f32) value4;
    var_s1 = M2C_FIELD(arg1, void **, 0x414);
    if ((M2C_FIELD(arg1, s32 *, 0x468)) > 0) {
        for (var_s0 = (M2C_FIELD(arg1, s32 *, 0x468)); var_s0 != 0; var_s0 -= 1) {
            temp_a0 = M2C_FIELD(var_s1, s32 *, 0x94);
            func_00345B60(temp_a0);
            var_s1 += 0xD0;
        }
    }
    value1 = (s32) arg1;
    value3 = M2C_FIELD(arg1, void **, 0x414);
    value2 = value3;
    func_001A3BC0((s32) value2, D_0053479C);
    func_0033C1B8(arg0, value1);
    func_001DAC18_inline(arg0);
    return 0;
}
