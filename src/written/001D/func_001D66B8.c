#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_003480D0(s128);

extern M2C_UNK D_00504CF0[];
extern M2C_UNK D_00504D00[];
extern M2C_UNK D_00504D10[];
extern M2C_UNK D_00504D20[];

s32 func_001D66B8(s32 arg0, s32 arg1) {
    u8 sp[0x40];
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    void *var_s2;
    var_s0 = 0;
    var_s1 = arg1;
    var_s2 = sp;
    var_s3 = 0;
    M2C_FIELD(sp, s128 *, 0x0) = M2C_FIELD((void *)D_00504CF0, s128 *, 0);
    {
        /* matching device: the second vector stays in t1 during the table copy. */
        register s128 value __asm__("$9") = M2C_FIELD((void *)D_00504D00, s128 *, 0);

        M2C_FIELD(sp, s128 *, 0x10) = value;
    }
    M2C_FIELD(sp, s128 *, 0x20) = M2C_FIELD((void *)D_00504D10, s128 *, 0);
    M2C_FIELD(sp, s128 *, 0x30) = M2C_FIELD((void *)D_00504D20, s128 *, 0);
    for (; var_s0 < 4; var_s0 += 1) {
        if ((arg0 >> var_s0) & 1) {
            var_s3 += 1;
            M2C_FIELD(var_s1, s32 *, 0) = func_003480D0(M2C_FIELD(var_s2, s128 *, 0));
            var_s1 += 4;
        }
        var_s2 += 0x10;
    }
    return var_s3;
}
