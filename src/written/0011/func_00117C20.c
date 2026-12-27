#include "script_stack.h"
#include "m2c_macros.h"
typedef struct Actor Actor;
typedef struct { Actor *actor; s32 source, value; } Work;

void func_00100210(s32, s128, s32, s32);
void func_001021F8(s32, s128, s128, s32, s32);
void func_001227D8(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
s128 func_001C9500(s128);
s128 func_001DA710(s32) __attribute__((pure));
s128 func_001DA718(s32) __attribute__((pure));
s128 func_001DA980(Actor *, s32, s128);
Actor *func_001DABD0(s128, s128, s128, s128);
void func_001DAC18(Actor *);
s32 func_001E32A0(s32) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
Work *func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));

extern ScriptValue D_004E69B0;
extern s128 D_004E6AB0;
extern s128 D_004E6AC0;
extern s128 D_004E6AD0;
extern s128 D_004E6AE0;
extern s128 D_004E6AF0;
extern s128 D_004E6B00;
extern s128 D_004E6B10;

/* script_begin with a fixed register for the saved stack index. */
static inline void begin_message(void) {
    register s32 top __asm__("$10");
    ScriptStack *script = D_003B20A0.script;

    top = script->top;
    script->saved[script->depth++] = top;
}

s32 func_00117C20(s32 arg0, s32 arg1) {
    s128 temp_a5;
    s128 temp_a5_2;
    s128 temp_s0_2;
    s128 temp_s1_2;
    s128 temp_s1_3;
    s128 temp_s2_2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 state;
    s32 temp_s2;
    s32 temp_s4;
    Work *work;
    s32 temp_s6;
    s32 temp_v0_4;
    s32 temp_v0_8;
    s32 var_v0;
    s32 var_v0_2;

next_state:
    temp_s0 = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    temp_s4 = func_001FE678(temp_s0);
    temp_s6 = func_001FE660(temp_s0);
    if (arg1 & 3) {
        var_v0 = 2;
        if (func_001FEEA8(arg0) == 0) {
            return var_v0;
        }
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            temp_s0_2 = func_001DA710(work->source);
            if (func_001E32A0(temp_s6) == 1) {
                func_00123690(arg0, temp_s0_2, work->value, 0xA);
            } else {
                func_001227D8(arg0, temp_s0_2, work->value);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            goto next_state;
        }
        var_v0_2 = func_001E32C0(temp_s6);
        goto check_flags;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            temp_s2 = func_001E32A0(temp_s6) == 1;
            temp_s0_3 = work->source;
            temp_s1_2 = func_001DA710(temp_s0_3);
            func_001021F8(arg0, temp_s1_2, func_001C9500(func_001DA718(temp_s0_3)), work->value, temp_s2);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            goto next_state;
        }
        var_v0_2 = func_001E32C0(temp_s6);
    check_flags:
        if (var_v0_2 & 8) {
            func_001E32C8(temp_s6, 8);
            return 1;
        }
        goto done;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            temp_s2_2 = func_00207D60(temp_s4);
            temp_s1_3 = func_00207D78(temp_s4);
            func_00100210(arg0, D_004E6AB0, 0, 0);
            temp_a5 = D_004E6AC0;
            temp_a5_2 = D_004E6AD0;
            script_begin();
            script_push(temp_a5);
            script_push(temp_a5_2);
            work->actor = func_001DABD0(0, D_004E69B0.q, temp_s2_2, temp_s1_3);
            script_end();
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) != 0) {
            goto finish;
        }
        func_001FEE68(arg0, 3);
        goto next_state;
    }
    if (state == 3) {
        temp_v0_4 = func_001FEEA8(arg0);
        if (temp_v0_4 == 0) {
            func_00100210(arg0, D_004E6AE0, 0, 0);
            begin_message();
            script_push(D_004E6AF0);
            script_push(script_int(temp_v0_4));
            func_001DA980(work->actor, 0x38, 0);
            script_end();
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) != 0) {
            goto finish;
        }
        func_001FEE68(arg0, 4);
        goto next_state;
    }
    if (state == 4) {
        temp_v0_8 = func_001FEEA8(arg0);
        if (temp_v0_8 == 0) {
            func_00100210(arg0, D_004E6B00, 0, 0);
            begin_message();
            script_push(D_004E6B10);
            script_push(script_int(temp_v0_8));
            func_001DA980(work->actor, 0x39, 0);
            script_end();
            func_001DAC18(work->actor);
            work->actor = 0;
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 5);
            goto next_state;
        }
        goto finish;
    }
    return 3;
finish:
    func_001E32E0(temp_s6, 7);
    return 1;
done:
    /* Keep the two exit paths distinct for branch matching. */
    __asm__ volatile("");
    return 1;
}
