#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "messages.h"
#include "vu0.h"
s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_00184D20(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_00185FD0(s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_0028EC20(s32);
s32 func_002C3208(void);
s32 func_002C3C28(void);
void func_00359570(s32, s32);
void func_00355A20(s32, s32);
void func_00357190(s32, s32);
void func_00357688(s32);
void func_00357788(s32);
void func_003579D8(s32);

extern s128 D_00527510[];
extern s128 D_00527520[];

#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

static inline s32 hit(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    register s32 result __asm__("$7") = 0;
    if (FIELD(who, 0x3C)) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        {
            s128 reply = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128)0);
            ScriptStack *stack = D_003B20A0.script;
            result = low_word(reply);
            stack->top = stack->saved[--stack->depth];
        }
    }
    return result;
}

/* Matching device: pin response and damage operands and separate code assignment
   from upper word assembly with empty asm to preserve branch scheduling.
   Other barriers preserve argument order and keep the initial argument and
   matrix result live. The case 62 clobbers preserve the non-annulling branch. */
s128 func_00357AC8(s32 id, s32 message) {
    s32 actor = func_001DA910(id, 0x7660);
    s32 state = actor + 0x7260;
    register s128 zero __asm__("$2");
    register s128 high __asm__("$4");
    register s32 code __asm__("$3");
    switch (message) {
    case 1:
        {
            register s32 owner __asm__("$4") = actor;
            __asm__("" : "+r"(owner) : : "$5");
            func_00357190(owner, id);
        }
    case 5:
        func_00185330(actor);
        return 0;
    case 7:
        func_00357788(actor);
        {
            s32 action = FIELD(actor, 0x7150);
            register s32 disabled __asm__("$2") = 0xFF;
            if (action != disabled) return 0;
            zero = (s128)0;
            __asm__ volatile("");
            goto blocked;
        }
    case 8: {
        ScriptStack *stack = D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 type = low_word(script_arg_of(stack, 2));
        s32 kind = low_word(raw);
        s32 tick = func_002C3C28();
        s32 settings = FIELD(actor, 0x7210);
        s32 action, amount, flag;
        if (FIELD(actor, 0x7154) <= 0) return 0;
        action = FIELD(actor, 0x7150);
        if (action == 0x10 || action == 0xFF || !action || action == 7 ||
            action == 8 || action == 2 || FIELD(state, 0x60) > 0) {
            if (type == 9) {
                func_0028EC20(5);
                zero = (s128)0;
                code = 1;
                __asm__("" : "+r"(code));
                high = pcpyud(zero, zero);
                goto pack;
            }
            if (func_001851A8(actor, tick) <= 0) return 0;
            func_001B79C0(0x206);
            zero = (s128)0;
            code = 1;
            __asm__("" : "+r"(code));
            high = pcpyud(zero, zero);
            goto pack;
        }
        flag = kind & 0x100;
        if (flag) {
            s32 part = kind & 0xFF;
            if (!part) {
                register s32 result __asm__("$2") = func_001851A8(actor, tick);
                register s32 damage __asm__("$16") = result;
                if (damage <= 0) return 0;
                __asm__("" : : "r"(result));
                {
                    register s32 owner __asm__("$4") = actor;
                    __asm__("" : "+r"(owner) : : "$5");
                    func_00185FD0(owner, 0x24B9);
                }
                if (func_00184810(actor, damage) <= 0) {
                    func_00355A20(actor, 0x10);
                } else {
                    if (FIELD(actor, 0x7150) == 0xE) func_00355A20(actor, 0xF);
                    else func_00355A20(actor, 7);
                    FIELD(state, 0x60) = FIELD(settings, 0x48);
                }
                func_00359570(actor + 0xF40, 2);
                zero = (s128)0;
                code = 2;
                __asm__("" : "+r"(code));
                high = pcpyud(zero, zero);
                goto pack;
            }
            if (part != 1 || FIELD(state, 0x78) <= 0) return 0;
            {
                s32 damage = func_001851A8(actor, tick);
                s128 reply;
                code = 0;
                zero = (s128)0;
                high = pcpyud(zero, zero);
                reply = pcpyld(high, prot3w(pextlw(code, zero)));
                if (damage <= 0) return reply;
                if (FIELD(state, 0x7C) > 0) {
                    func_001B79C0(0x206);
                    return vec_with_word_x((s128)0, part);
                }
                FIELD(state, 0x78) -= damage;
                func_00359570(actor + 0x1D30, 1);
                func_00185FD0(actor, 0x24A2);
                func_00355A20(actor, 0x11);
                if (FIELD(state, 0x78) <= 0) func_00357688(actor);
                else FIELD(state, 0x7C) = FIELD(settings, 0x48);
                zero = (s128)0;
                high = pcpyud(zero, zero);
                code = 2;
                goto pack;
            }
        }
        amount = func_001851A8(actor, tick);
        if (type == 9) {
            func_0028EC20(5);
            zero = (s128)0;
            code = 1;
            __asm__("" : "+r"(code));
            high = pcpyud(zero, zero);
            goto pack;
        }
        if (amount > 0) {
            func_001B79C0(0x206);
            zero = (s128)0;
            code = 1;
            __asm__("" : "+r"(code));
            high = pcpyud(zero, zero);
            goto pack;
        }
        if (amount < 0) {
            if (func_00184838(actor, -amount)) func_001848A8(actor, script_arg(4));
            zero = (s128)0;
            high = pcpyud(zero, zero);
            code = 3;
            goto pack;
        }
        return vec_with_word_x((s128)0, flag);
    }
    case 11: {
        ScriptStack *stack = D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 receiver = low_word(script_arg_of(stack, 1));
        s32 kind = low_word(raw);
        s128 dir;
        s32 source;
        if (kind == 0x400 && receiver == func_002C3208()) FIELD(state, 0x6C) = 1;
        if (kind != 0x200 || FIELD(state, 0x78) <= 0 || FIELD(state, 0x60)) return 0;
        dir = vec_normalize(vec_sub(M2C_MEMBER(receiver, s128 *, 0x10), M2C_MEMBER(actor, s128 *, 0x140)));
        source = func_001DA978(FIELD(actor, 0x7214));
        {
            register s32 first __asm__("$4") = 0;
            __asm__("" : "+r"(first));
            if (hit(receiver, first, source, 0x16, 0x10005, M2C_MEMBER(actor, s128 *, 0x140), dir) == 3)
                func_00185FD0(actor, 0x24A2);
        }
        return 0;
    }
    case 4:
        {
            register s32 owner __asm__("$4") = actor;
            __asm__("" : "+r"(owner) : : "$5");
            func_001857E8(owner, id);
        }
        func_003579D8(actor);
        return 0;
    case 14: {
        Globals *globals = &D_003B20A0;
        if (vec_equal(script_arg_of(globals->script, 0), D_00527510[0])) {
            register s32 result __asm__("$2") = func_00184D20(actor + 0x1D0, D_00527520[0]);
            s32 mat = result;
            if (!mat) return 0;
            __asm__("" : : "r"(result));
            mat_copy((void *)low_word(script_arg_of(globals->script, 1)), (void *)mat);
            return 1;
        }
        break;
    }
    case 59: {
        s32 action = FIELD(actor, 0x7150);
        if ((u32)action - 3 < 2) goto advance;
        {
            register s32 next __asm__("$2") = 0x17;
            if (action != next) goto reject;
            __asm__("" : : "r"(next));
        }
    advance:
        func_00355A20(actor, 0x17);
        return 0;
    reject:
        zero = (s128)0;
    blocked:
        high = pcpyud(zero, zero);
        code = 1;
    pack:
        __asm__("" : "+r"(zero));
        return pcpyld(high, prot3w(pextlw(code, zero)));
    }
    case 60: {
        s32 mat = func_00184D20(actor + 0x1D0, script_arg_of(D_003B2140[0], 0));
        register s128 base __asm__("$3") = (s128)0;
        return vec_with_word_x(base, mat);
    }
    case 62: {
        s32 health = FIELD(actor, 0x7154);
        if (health <= 0) break;
        __asm__ volatile("" ::: "$2", "$4", "$5");
        {
            register s32 owner __asm__("$4") = actor;
            __asm__("" : "+r"(owner) : : "$5");
            func_00355A20(owner, 0xC);
        }
        FIELD(state, 0x74) = 0;
        break;
    }
    case 63:
        FIELD(state, 0x74) = 2;
        break;
    }
    return 0;
}
