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
s32 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_0028EC20(s32);
s32 func_002C3208(void);
s32 func_002C3C28(void);
void func_00359570(s32, s32);
void func_00361E48(s32, s32);
void func_00363C40(s32, s32);
void func_00363F70(s32);
void func_00364220(s32);
void func_00364360(s32);

extern s32 D_003B2104[];
#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

extern s128 D_00528490[];
extern s128 D_005284A0[];

/* Matching device: pin the event constants, response and stack operands.
   Empty asm keeps the damage result live through the branch, orders the effect
   arguments, and separates construction of the response from its packing. */
s128 func_003644C0(s32 id, s32 message) {
    s32 actor = func_001DA910(id, 0x7660);
    switch (message) {
    case 1:
        func_00363C40(actor, id);
        return 0;
    case 5:
        if (D_003B2104[0] & 4) return 0;
        if (FIELD(actor, 0x7150) == 0xFF) return 1;
        func_00185330(actor);
        return 0;
    case 7:
        func_00364220(actor);
        return 0;
    case 6:
        func_00363F70(actor);
        return 0;
    case 11: {
        s32 state = actor + 0x7260;
        s32 mode = FIELD(state, 0x14);
        ScriptStack *stack = D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 receiver = low_word(script_arg_of(stack, 1));
        s32 kind = low_word(raw);
        if (mode) {
            f32 scale = 0.5f;
            if (mode != 1) scale = 1.0f;
            if (kind & 0x200) {
                s32 source = func_001DA978(FIELD(actor, 0x7214));
                s128 vec = vec_with_y(M2C_MEMBER(actor, s128 *, 0x150), 0.5f);
                s32 effect = (s32)(scale * 10.0f) | 0x10000;
                s128 dir = vec_scale(vec, 5.0f);
                send_message_8(receiver, 0, source, 0x16, effect, M2C_MEMBER(actor, s128 *, 0x140), dir);
                FIELD(state, 0x74) = 1;
            }
        }
        if (receiver != func_002C3208()) return 0;
        if (kind == 0x400) {
            if (!FIELD(actor, 0x7150)) func_00361E48(actor, 4);
            return 0;
        }
        {
            register s32 end __asm__("$2") = 0x401;
            if (kind != end) return 0;
        }
        FIELD(state, 0x18) = 1;
        break;
    }
    case 8: {
        s32 state = actor + 0x7260;
        ScriptStack *stack = D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 type = low_word(script_arg_of(stack, 2));
        s32 kind = low_word(raw);
        s32 tick = func_002C3C28();
        s32 action = FIELD(actor, 0x7150);
        s32 amount;
        register s128 zero __asm__("$2");
        register s128 high __asm__("$4");
        register s32 code __asm__("$3");
        if (action == 0xFF || action == 0x17 || action == 0x16 ||
            FIELD(state, 0x70) > 0 || !FIELD(state, 0x78)) {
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
        if (kind & 0x100) {
            register s32 result __asm__("$2") = func_001851A8(actor, tick);
            register s32 damage __asm__("$16") = result;
            s32 settings;
            if (damage <= 0) return 0;
            {
                register s32 owner __asm__("$4");
                register s32 effect __asm__("$5");
                __asm__("" : : "r"(result));
                owner = actor;
                __asm__("" : "+r"(owner) : : "$5");
                effect = 0x24B9;
                settings = FIELD(actor, 0x7210);
                func_00185FD0(owner, effect);
            }
            if (func_00184810(actor, damage) <= 0) {
                func_00361E48(actor, 0x17);
            } else {
                func_00361E48(actor, 0x16);
                FIELD(state, 0x70) = FIELD(settings, 0x50);
            }
            func_00359570(actor + 0xF40, 1);
            zero = (s128)0;
            code = 2;
            __asm__("" : "+r"(code));
            high = pcpyud(zero, zero);
            goto pack;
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
        {
            register s32 test __asm__("$2") = low_word(script_arg(2));
            if (test != 5) return 0;
        }
        zero = (s128)0;
        high = pcpyud(zero, zero);
        code = 2;
    pack:
        __asm__("" : "+r"(zero));
        return pcpyld(high, prot3w(pextlw(code, zero)));
    }
    case 4:
        func_00364360(actor);
        func_001857E8(actor, id);
        return 0;
    case 14: {
        register ScriptStack *stack __asm__("$5") = D_003B2140[0];
        s32 index = stack->saved[stack->depth - 1];
        register s128 key __asm__("$4") = D_00528490[0];
        register s128 *first __asm__("$3") = &stack->stack[index];
        if (vec_equal(*first, key)) {
            register s32 next __asm__("$2") = index + 1;
            register s128 *second __asm__("$2") = &stack->stack[next];
            s128 out = *second;
            s32 mat = func_00184D20(actor + 0x1D0, D_005284A0[0]);
            mat_copy((void *)low_word(out), (void *)mat);
            return 1;
        }
        break;
    }
    }
    return 0;
}
