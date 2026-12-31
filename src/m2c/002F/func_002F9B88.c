#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

s32 plamp_new(s32);
void func_00281BA0(s32, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00281BA0_inline(s32 a0, f32 a1, f32 a2) { func_00281BA0(a0, a1, a2); }
extern s32 D_00535A80;

void func_002F9B88(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg0;
    var_s0 = arg1;
    temp_v0 = plamp_new(2);
    var_s1 *= AFTER_RECORD(0x15790);
    M2C_FIELD(((var_s0 * 0x130) + var_s1 + D_00535A80), s32 *, AFTER_RECORD(0x153A8)) = temp_v0;
    func_00281BA0_inline(temp_v0, 0.1f, 1.0f);
}
