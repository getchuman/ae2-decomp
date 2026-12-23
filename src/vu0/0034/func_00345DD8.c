#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *func_00345D00(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00345D00_inline(s32 a0) { func_00345D00(a0); }
extern M2C_UNK D_005E12A0[];

void *func_00345DD8(s128 arg0) {
    void *base_D_005E12A0 = D_005E12A0;
    s8 *var_s3;
    s128 var_s0;
    s128 var_s1;
    s32 var_s2;
    s32 var_s4;

    var_s1 = arg0;
    var_s4 = 0;
    var_s0 = pceqb_a0(var_s1);
    var_s2 = 0;
    var_s0 = pceqb_a0(var_s0);
    var_s3 = base_D_005E12A0;
    do {
        if ((M2C_FIELD(var_s3, s32 *, 0x10) != 0) && (vec_equal(var_s1, pand(var_s0, M2C_FIELD(var_s3, s128 *, 0))) != 0)) {
            var_s4 += 1;
            func_00345D00_inline(var_s2);
        }
        var_s2 += 1;
        var_s3 = (s8 *)((s8 *)var_s3 + 0x90);
    } while (0xBE > var_s2);
    return var_s4;
}
