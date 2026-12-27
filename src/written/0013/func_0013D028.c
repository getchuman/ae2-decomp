#include "common.h"
#include "m2c_macros.h"
#include "packed_halves.h"

#include "script_stack.h"
#include "vu0.h"
void func_00138FC0(s32, s32);
void func_0013D278(s32, s32);
s32 func_0013D2B0(s32);
s32 func_002C3C28(void);

s128 func_0013D028(s32 arg0) {
    s128 temp_s2;
    s128 temp_s4;
    /* Matching device: use v0 for the first packed result and a0 for the conditional move. */
    s32 zero = 0;
    s128 temp_v1_2;
    register s128 var_v0 __asm__("$2");
    s32 temp_s0;
    s32 temp_v0_2;
    void *temp_s1;

    temp_s1 = (void *)(arg0 + 0x410);
    temp_s0 = low_word(script_arg(2));
    temp_s4 = script_arg(4);
    temp_s2 = script_arg(5);
    if (temp_s0 == 8 || (temp_s0 == 9 && !M2C_FIELD(temp_s1, s32 *, 0x40))) {
        s128 low;
        var_v0 = 0;
        low = pextlw(zero, var_v0);
        packed_upper_to(var_v0, var_v0);
        return pcpyld(var_v0, prot3w(low));
    }
    if (temp_s0 == 1) {
        goto block_9;
    }
    if (temp_s0 == 0xB) {
        goto block_9;
    }
    if (temp_s0 != 6) {
        goto block_11;
    }
block_9:
    temp_v0_2 = func_002C3C28();
    var_v0 = (s128) 0;
    if (M2C_FIELD(temp_s1, s32 *, 0x3C) == temp_v0_2) {
        return var_v0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x3C) = temp_v0_2;
block_11:
    if ((u32)(temp_s0 - 1) >= 0xBU) {
        goto block_15;
    }
    if (func_0013D2B0(arg0) != 0) {
        goto block_15;
    }
    M2C_FIELD(temp_s1, s128 *, 0x10) = temp_s4;
    M2C_FIELD(temp_s1, s32 *, 0) = 1;
    M2C_FIELD(temp_s1, s128 *, 0x20) = vec_normalize(temp_s2);
    M2C_FIELD(temp_s1, s32 *, 0x38) = temp_s0;
    func_00138FC0(arg0, temp_s0);
    if (temp_s0 != 0xA) {
        goto block_15;
    }
    func_0013D278(arg0, 0x14);
block_15:
    {
        register s32 one __asm__("$4") = 1;
        s32 value = 3;
        if (M2C_FIELD(temp_s1, s32 *, 4)) value = one;
        temp_v1_2 = 0;
        var_v0 = pextlw(value, temp_v1_2);
        packed_upper_to(temp_v1_2, temp_v1_2);
        return pcpyld(temp_v1_2, prot3w(var_v0));
    }
}
