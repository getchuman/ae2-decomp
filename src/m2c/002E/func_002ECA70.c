#include "common.h"
#include "m2c_macros.h"

void func_001B9B30(s128, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001B9B30_inline(s128 a0, f32 a1, f32 a2) { func_001B9B30(a0, a1, a2); }

s128 func_002ECA70(s32 arg0, s32 arg1, s128 arg2) {
    f32 temp_f20;
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 2) {
        if (M2C_FIELD(arg1, s32 *, 0x450) == 1) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 0x468);
            temp_f20 = M2C_FIELD(arg1, f32 *, 0x464);
            temp_f20 *= M2C_FIELD(arg1, f32 *, 0x438);
            var_s0 = M2C_FIELD(arg1, void **, 0x414);
            if (temp_v0 > 0) {
                var_s1 = temp_v0;
                do {
                    if (M2C_FIELD(var_s0, s32 *, 0x90) & 1) {
                        func_001B9B30_inline(M2C_FIELD(var_s0, s128 *, 0x70), temp_f20, 200.0f);
                    }
                    var_s1 -= 1;
                    var_s0 += 0xD0;
                } while (var_s1 != 0);
            }
        }
    }
    return 0;
}
