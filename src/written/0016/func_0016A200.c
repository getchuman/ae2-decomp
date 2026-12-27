#include "common.h"
#include "m2c_macros.h"
#include "packed_halves.h"

#include "script_stack.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s128 func_0016A658(s32, s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);

s128 func_0016A200(s32 arg0, s128 arg1) {
    f32 temp_f12;
    s128 temp_a1;
    /* Matching device: build the first Y vector in v1 and a0, then preserve the loop vector in s1. */
    register s128 var_s1 __asm__("$17");
    s32 temp_v0;
    s32 var_fp;
    s32 var_s0;
    s32 var_s7;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_a3;
    s128 low;
    register s128 zero __asm__("$3");
    register s128 high __asm__("$4");
    f32 *scales;
    s128 *positions;
    s32 *ids;

    var_fp = arg0;
    var_s0 = func_001DA910(arg0, 0x140);
    temp_a0 = (void *)low_word(script_arg(0));
    if (temp_a0 != NULL) {
        M2C_FIELD(var_s0, Pair64 *, 0x20) = M2C_FIELD(temp_a0, Pair64 *, 0x0);
        M2C_FIELD(var_s0, Pair64 *, 0x30) = M2C_FIELD(temp_a0, Pair64 *, 0x10);
    }
    M2C_FIELD(var_s0, s128 *, 0) = func_001DA888(var_fp);
    M2C_FIELD(var_s0, s128 *, 0x10) = func_001DA898(var_fp);
    zero = 0;
    packed_upper_to(high, zero);
    zero = pextlw(1.0f, zero);
    packed_join_to(high, high, zero);
    M2C_FIELD(var_s0, s128 *, 0x40) = vec_add(M2C_FIELD(var_s0, s128 *, 0), vec_scale(high, 10.0f));
    scales = (f32 *)(var_s0 + 0xF0);
    low = pextlw(1.0f, (s128) 0);
    positions = (s128 *)(var_s0 + 0x50);
    var_s1 = 0;
    packed_upper_to(var_s1, var_s1);
    packed_join_to(var_s1, var_s1, low);
    var_s7 = 0;
    ids = (s32 *)(var_s0 + 0x118);
    for (; var_s7 < 10; var_s7++) {
        func_0016A658(var_s0, var_s7);
        temp_a1 = ((s128 *)(var_s0 + 0x50))[var_s7];
        temp_f12 = ((f32 *)(var_s0 + 0xF0))[var_s7];
        temp_v0 = func_002812C0(M2C_FIELD(var_s0, s128 *, 0x30), temp_a1, var_s1, temp_f12);
        temp_a1_2 = positions++;
        *ids++ = temp_v0;
        temp_a3 = scales++;
        func_002816E0(temp_v0, (s32) temp_a1_2, 0, (s32) temp_a3, 0);
    }
    func_001DAC18(var_fp);
    return 0;
}
