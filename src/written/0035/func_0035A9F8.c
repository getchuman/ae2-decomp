#include "common.h"
#include "m2c_macros.h"
s32 func_0034BE40(s128);
void func_00359E68(s32);

void func_0035A9F8(s32 arg0, s32 arg1) {
    /* Preserve the header store order and the separate inner loop pointers. */
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    u32 temp_v0_2;
    void *temp_v0_4;
    void *var_a0;
    void *var_s0;
    void *var_v1;
    void *record;

    var_s1 = arg1;
    var_s3 = arg0;
    M2C_FIELD(var_s1, s32 *, 0x1C) = 1;
    func_00359E68(arg0);
    M2C_FIELD(var_s3, s32 *, 0) = var_s1;
    __asm__("" ::: "memory");
    M2C_FIELD(var_s3, s32 *, 0x10) = (s32) M2C_FIELD(var_s1, s32 *, 8);
    M2C_FIELD(var_s3, u32 *, 0x14) = (u32) M2C_FIELD(var_s1, u32 *, 0x10);
    temp_v0 = M2C_FIELD(var_s1, s32 *, 0xC);
    var_a0 = (void *)var_s1;
    var_a0 += 0x40;
    if (temp_v0 > 0) {
        var_s2 = temp_v0;
        do {
            temp_v0_2 = M2C_FIELD(var_a0, u32 *, 0);
            switch (temp_v0_2) {
            case 0x584554:
                M2C_FIELD(var_s3, s32 *, 8) = (s32) M2C_FIELD(var_a0, s32 *, 4);
                M2C_FIELD(var_s3, s32 *, 0xC) = (s32) (var_s1 + M2C_FIELD(var_a0, s32 *, 8));
                break;
            case 0x54414D:
                M2C_FIELD(var_s3, s32 *, 0x18) = (s32) M2C_FIELD(var_a0, s32 *, 4);
                M2C_FIELD(var_s3, s32 *, 0x24) = (s32) (var_s1 + M2C_FIELD(var_a0, s32 *, 8));
                break;
            /* An empty lower case retains the unsigned tag comparison. */
            case 0:
                break;
            }
            var_s2 -= 1;
            var_a0 += 0x10;
        } while (var_s2 != 0);
    }
    var_s2 = 0;
    M2C_FIELD(var_s3, void **, 4) = var_a0;
    if (M2C_FIELD(var_s1, u32 *, 0x10) != 0) {
        var_s0 = var_a0;
        do {
            temp_v0_3 = M2C_FIELD(var_s0, s32 *, 8);
            if (temp_v0_3 != -1) {
                M2C_FIELD(var_s0, s32 *, 0xC) = func_0034BE40(M2C_FIELD(((temp_v0_3 * 0x10) + M2C_FIELD(var_s3, s32 *, 0xC)), s128 *, 0));
            }
            var_a1 = 0;
            temp_v0_4 = (void *)(var_s1 + M2C_FIELD(var_s0, s32 *, 0x14));
            M2C_FIELD(var_s0, void **, 0x18) = temp_v0_4;
            if (M2C_FIELD(var_s0, s32 *, 0x10) > 0) {
                var_v1 = temp_v0_4;
                record = var_s0;
                __asm__("" : "+r"(var_v1), "+r"(record));
                do {
                    temp_v0_5 = M2C_FIELD(var_v1, s32 *, 0x10);
                    if (temp_v0_5 != 0) {
                        M2C_FIELD(var_v1, s32 *, 0x10) = (s32) (temp_v0_5 + var_s1);
                    }
                    temp_v0_6 = M2C_FIELD(var_v1, s32 *, 0x14);
                    if (temp_v0_6 != 0) {
                        M2C_FIELD(var_v1, s32 *, 0x14) = (s32) (temp_v0_6 + var_s1);
                    }
                    temp_v0_7 = M2C_FIELD(var_v1, s32 *, 0x18);
                    if (temp_v0_7 != 0) {
                        M2C_FIELD(var_v1, s32 *, 0x18) = (s32) (temp_v0_7 + var_s1);
                    }
                    if ((M2C_FIELD(var_v1, s32 *, 0x1C)) != 0) {
                        M2C_FIELD(var_v1, s32 *, 0x1C) = (s32) ((M2C_FIELD(var_v1, s32 *, 0x1C)) + var_s1);
                    }
                    var_a1 += 1;
                    var_v1 += 0x20;
                } while (M2C_FIELD(record, s32 *, 0x10) > var_a1);
            }
            var_s2 += 1;
            var_s0 += 0x40;
        } while ((u32) M2C_FIELD(var_s1, u32 *, 0x10) > (u32) var_s2);
    }
}
