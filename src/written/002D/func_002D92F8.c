#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s32 func_001C5530(s32, s32, s128);
s32 func_001DA650(s128);
s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);
void *func_001DA978(s32);
s32 func_00200150(s128);
s32 func_002001F0(s32, s32);
void func_00338300(s32, void *, s32);
void func_00338640(s32, void *, s32);
void func_00338730(s32, void *, s32);
void func_00338768(s32, void *, s32);
void func_003387A0(s32, void *, s32);
void func_003387D8(s32, void *, s32);
s128 func_00338810(s32, void *, s32);
void func_00338978(s32, void *, s32, s32);
void func_00338A78(s32, void *, s32);
void func_00338AC0(s32, void *, s32);
void func_00338B08(s32, void *, s32);
void func_00338C00(s32, void *, s32);
void func_00338C90(s32, void *, s32);
void func_00338D78(s32, void *);
s32 func_00338E88(void *, s32, s32);
s32 func_00342F38(s128);

static inline s128 *arg_ptr(s32 i) {
    ScriptStack *stack = D_003B20A0.script;
    return &stack->stack[i + stack->saved[stack->depth - 1]];
}

s128 func_002D92F8(s32 arg0, void *arg1, s128 unused) {
    s32 var_a0;
    f32 temp_f1;
    s128 temp_a1_5;
    /* Matching device: v1 holds the script slot address and then its value.
     * Keep a2 live through the branch selecting the mode for func_001C5530. */
    register s128 value __asm__("$6");
    register s128 *ptr __asm__("$3");
    s128 temp_s0;
    register s128 temp_v1_2 __asm__("$3");
    register s128 temp_v1_4 __asm__("$3");
    s128 var_a0_2;
    s32 temp_a0;
    s32 temp_a1_2;
    s32 temp_v1;
    s32 var_s2;

    func_00338300(arg0, arg1, 0);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2BC);
    if (temp_v1 & 0x80) {
        M2C_FIELD(arg1, s32 *, 0x2BC) = (s32) (temp_v1 | 6);
    }
    M2C_FIELD(arg1, s32 *, 0x2E0) = 1;
    func_00338640(arg0, arg1, 5);
    func_00338730(arg0, arg1, 0xA);
    func_00338768(arg0, arg1, 0xB);
    func_003387A0(arg0, arg1, 0xE);
    func_003387D8(arg0, arg1, 0xF);
    func_00338810(arg0, arg1, 6);
    M2C_FIELD(arg1, E32 *, 0x7A0) = 0;
    ptr = arg_ptr(7);
    temp_v1_2 = *ptr;
    M2C_FIELD(arg1, s128 *, 0x790) = temp_v1_2;
    if (vec_is_nonzero(temp_v1_2) != 0) {
        temp_a1_2 = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x10000000) == 0 ? 1 : 2;
        M2C_FIELD(arg1, E32 *, 0x7A0) = func_002001F0(func_00200150(script_arg(8)), temp_a1_2);
        M2C_FIELD(arg1, s32 *, 0x7A4) = (s32) M2C_FIELD(arg1, s32 *, 0xBC);
    }
    func_00338978(arg0, arg1, 6, 0xD);
    func_00338AC0(arg0, arg1, 9);
    func_00338B08(arg0, arg1, 0xC);
    M2C_FIELD(arg1, s128 *, 0x680) = script_arg(0);
    func_00338E88(arg1 + 0x690, 0x10, 4);
    func_00338E88(arg1 + 0x6D0, 0x14, 4);
    func_00338E88(arg1 + 0x710, 0x18, 4);
    func_00338E88(arg1 + 0x750, 0x1C, 2);
    func_00338E88(arg1 + 0x770, 0x1E, 2);
    M2C_FIELD(arg1, s32 *, 0x7E0) = func_00338E88(arg1 + 0x640, 1, 4);
    M2C_FIELD(arg1, f32 *, 0x7B4) = low_float(script_arg(32)) * 10.0f;
    temp_v1_4 = script_arg(37);
    if (vec_is_nonzero(temp_v1_4)) {
        /* Match the move into a0 in the call delay slot. */
        __asm__ volatile("" : "+r"(temp_v1_4));
        M2C_FIELD(arg1, s32 *, 0x254) = func_001DA650(temp_v1_4);
    }
    func_00338A78(arg0, arg1, 0x22);
    func_00338D78(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 0x2C0) = low_word(script_arg(41));
    temp_s0 = script_arg(33);
    if (vec_is_nonzero(temp_s0)) {
        M2C_FIELD(arg1, s32 *, 0x250) = func_001DA650(temp_s0);
        temp_a0 = M2C_FIELD(arg1, s32 *, 0x2C0);
        if (temp_a0 & 0x40000000) {
            value = temp_s0;
            var_a0 = 3;
        } else if (temp_a0 & 0x02000000) {
            value = temp_s0;
            var_a0 = 0;
        } else {
            value = temp_s0;
            var_a0 = 2;
        }
        M2C_FIELD(arg1, s32 *, 0x258) = func_001C5530(var_a0, arg0, value);
    }
    for (var_s2 = 0; var_s2 < 16; var_s2++) {
        var_a0_2 = ((s128 *)(arg1 + 0x690))[var_s2];
        if (vec_is_nonzero(var_a0_2) != 0) {
            M2C_FIELD(arg1, s32 *, 0x7D0) = func_00342F38(var_a0_2);
        }
    }
    M2C_FIELD(arg1, s32 *, 0x7D4) = -1;
    M2C_FIELD(arg1, s32 *, 0x7D8) = (s32) M2C_FIELD(arg1, s32 *, 0x7D0);
    M2C_FIELD(arg1, s32 *, 0x7DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x7AC) = 0;
    M2C_FIELD(arg1, f32 *, 0x7B0) = 0;
    M2C_FIELD(arg1, s32 *, 0x7BC) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 4) {
        M2C_FIELD(arg1, s32 *, 0x2DC) = 1;
    }
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x7E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x7B8) = 0;
    func_00338C00(arg0, arg1, 0x23);
    func_00338C90(arg0, arg1, 0x24);
    temp_a1_5 = vec_set(low_float(script_arg(38)), low_float(script_arg(39)), low_float(script_arg(40)), 1.0f);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x7B4);
    M2C_FIELD(arg1, s128 *, 0x7C0) = temp_a1_5;
    M2C_FIELD(arg1, f32 *, 0xD8) = temp_f1;
    M2C_FIELD(arg1, f32 *, 0xDC) = temp_f1;
    M2C_FIELD(arg1, f32 *, 0xE0) = 500.0f;
    if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x02000000) {
        func_001DA8C0(arg0, func_001DA8B8(arg0) | 2);
        M2C_FIELD(func_001DA978(arg0), f32 *, 0x48) = 10.0f;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x10000) {
        M2C_FIELD(arg1, f32 *, 0x7B0) = 1.0f;
    }
    M2C_FIELD(arg1, s32 *, 0x7E8) = 1;
    return 0;
}
