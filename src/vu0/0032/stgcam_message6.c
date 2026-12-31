#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA880(s32);
void func_00338F00(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00338F00_inline(s32 a0, s32 a1) { func_00338F00(a0, a1); }
s32 func_0033A018(s32, void *);
extern M2C_UNK D_004DD790[];

s128 stgcam_message6(s32 arg0, s32 arg1, void *arg2) {
    u8 *g_ = (u8 *) D_004DD790;
    s32 value1;
    s8 *var_s4;
    s128 temp_v0;
    s128 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s4 = (void *)g_;
    var_s3 = arg0;
    var_s0 = M2C_FIELD((void *)g_, s128 *, 0);
    var_s2 = 0;
    var_s1 = arg1;
    if ((vec_is_nonzero(var_s0) != 0) && (vec_equal(var_s0, func_001DA880(arg0)) != 0)) {
        var_s2 = 1;
        func_00338F00_inline(var_s3, var_s1);
        M2C_FIELD((void *)g_, s128 *, 0) = (s128) 0;
    }
    value1 = func_0033A018(var_s3, var_s1);
    var_s2 = (value1 != 0) ? 1 : var_s2;
    temp_v0 = (s128) 0;
    if (var_s2 != 0) {
        M2C_FIELD(var_s1, s32 *, 0x424) = 0;
        M2C_FIELD(var_s1, s32 *, 0x3C8) = 0;
        if (M2C_FIELD(var_s1, s32 *, 0xC0) == 0) {
            M2C_FIELD(var_s1, s32 *, 0x2E4) = (s32) (M2C_FIELD(var_s1, s32 *, 0x2E4) | 1);
        }
    }
    return temp_v0;
}
