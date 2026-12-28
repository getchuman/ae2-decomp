#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
s32 func_001C6450(s32, s128, s128, s128);
void *func_001DA978(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
void func_00286490(s32);

typedef struct { s32 f0; u8 p0[0x8]; s32 fC; } T005D9F50;
extern T005D9F50 D_005D9F50[];

void func_00286500(s128 a, s128 b, f32 fparg0, f32 fparg1) {
    /* Matching device: keep the original argument and loop registers. The
     * empty constraints preserve loop invariants and the table address,
     * and volatile orders the position load before the stack store. */
    register s128 arg0 __asm__("$23") = a;
    register s128 arg1 __asm__("$22") = b;
    u8 sp[0x90] __attribute__((aligned(16)));
    s128 temp_v0_3;
    s32 temp_s2;
    s32 var_a1;
    s32 var_a3;
    register s32 var_s4 __asm__("$20");
    s32 var_v0;
    s32 one;
    u64 temp_s0;
    void *flags;
    void *temp_s1;
    void *temp_v0_2;
    void *var_s3;

    var_s4 = 0;
    temp_s2 = func_001DAD70((s32) sp, 0x18, 0, 8, 0);
    temp_s2 = temp_s2 + func_001DAD70((s32) (sp + (temp_s2 * 4)), 0x18 - temp_s2, 0, 2, 0);
    if (temp_s2 <= 0) {
        goto block_16;
    }
    one = 1;
    __asm__("" : "+r"(one));
    var_s3 = sp;
    flags = &D_005D9F50[0].fC;
    __asm__("" : "+r"(flags));
    do {
        temp_v0_2 = func_001DA978(M2C_FIELD(var_s3, s32 *, 0));
        temp_s1 = temp_v0_2;
        temp_v0_3 = M2C_FIELD(temp_s1, volatile s128 *, 0x10);
        temp_s0 = (u32)temp_s1;
        M2C_FIELD(sp, volatile s32 *, 0x60) = one;
        M2C_FIELD(sp, VecUnion *, 0x80).v = temp_v0_3;
        M2C_FIELD(sp, f32 *, 0x84) += M2C_FIELD(temp_s1, f32 *, 0x4C) * 0.5f;
        M2C_FIELD(sp, f32 *, 0x64) = fparg0;
        M2C_FIELD(sp, f32 *, 0x68) = func_001A2C40(fparg0 * 0.5f);
        M2C_FIELD(sp, u64 *, 0x70) = temp_s0;
        M2C_FIELD(sp, f32 *, 0x6C) = fparg1;
        if (func_001C6450((s32) (sp + 0x60), arg0, arg1, M2C_FIELD(sp, s128 *, 0x80)) == 0) {
            goto block_13;
        }
        var_a3 = 0;
        var_a1 = 0;
        if (D_005D9F50[0].fC == 0) {
            goto loop_5;
        }
        var_v0 = D_005D9F50[0].f0;
        goto block_8;
loop_5:
        var_a1 += 1;
        if (var_a1 >= 3) {
            goto block_10;
        }
        {
            register T005D9F50 *table __asm__("$2");
            register s32 flag __asm__("$3") = M2C_FIELD(flags, s32 *, var_a1 * 0x10);
            table = D_005D9F50;
            __asm__("" : "+r"(table));
            if (flag == 0) {
                goto loop_5;
            }
            var_v0 = table[var_a1].f0;
        }
block_8:
        if (var_v0 != (s32)temp_s1) {
            goto loop_5;
        }
        var_a3 = 1;
block_10:
        var_s4 += 1;
        if (var_a3 != 0) {
            goto block_14;
        }
        func_00286490((s32) temp_s1);
        goto block_15;
block_13:
        var_s4 += 1;
block_14:
        var_s3 += 4;
    } while (var_s4 < temp_s2);
block_15:
block_16:
    return;
}
