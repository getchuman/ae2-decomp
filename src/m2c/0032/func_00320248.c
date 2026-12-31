#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

void func_001945A0(s128);
void heap_free(s32, s32);
void func_00335C78(s32);
void func_00335F98(s32);
extern M2C_UNK D_004DAFC0[];
extern s32 D_0053479C;
extern void *D_00535A80;
extern s32 D_00535C40;

void func_00320248(void) {
    void *base;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    void *var_s0;
    void *var_s3;
    var_s4 = 0;
    var_s5 = 0x10000;
    var_s5 = AFTER_RECORD(0x15790);
    base = (void *) D_004DAFC0;
    func_001945A0(M2C_FIELD(base, s128 *, 0x120));
    var_s3 = base + 0x80;
    do {
        var_s1 = var_s4 * AFTER_RECORD(0x15790);
        var_s2 = 4;
        do {
                    var_s2 -= 1;
            var_s0 = (void *) (var_s1 + (s32) D_00535A80);
            var_s1 += 0x130;
            var_s0 += AFTER_RECORD(0x15290);
            func_001945A0(M2C_FIELD(var_s0, s128 *, 0));
            func_001945A0(M2C_FIELD(var_s0, s128 *, 0x10));
            func_001945A0(M2C_FIELD(var_s0, s128 *, 0x20));
            func_001945A0(M2C_FIELD(var_s0, s128 *, 0x30));
        } while (var_s2 >= 0);
        var_s4 += 1;
        func_00335F98(M2C_FIELD(var_s3, s32 *, 4));
        func_00335C78(M2C_FIELD(var_s3, s32 *, 8));
        M2C_FIELD(var_s3, s32 *, 8) = 0;
        var_s3 += 0x40;
    } while (var_s4 < 2);
    if (D_00535C40 != 0) {
        heap_free(D_00535C40, D_0053479C);
    }
}
