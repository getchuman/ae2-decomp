#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"

s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_00184D20(s32, s128);
s32 func_001851A8(s32, s32);
s32 func_00185280(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_00186158(s32, s32);
void func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00280FA0(s32);
void func_00281330(s128, s32, f32);
s32 func_002C3C28(void);
void func_00353BB0(s32, s32, s32);
void func_00353DA8(s32);
void func_00354048(s32, s32);
void func_00354ED8(s32, s32);
void func_00355190(s32);
void func_00359510(s32, s128, f32, f32);
void func_00359570(s32, s32);
extern s128 D_00526D70[];
extern s128 D_00526D80[];
extern s128 D_00526D90[];

#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

static inline s128 response(s32 value) {
    /* Matching device: pin the response construction registers. */
    register s128 zero __asm__("$2") = (s128)0;
    register s128 high __asm__("$4") = pcpyud(zero, zero);
    register s32 code __asm__("$3") = value;
    return pcpyld(high, prot3w(pextlw(code, zero)));
}

s128 func_00355260(s32 id, s32 message) {
    s32 actor = func_001DA910(id, 0x7660);
    switch (message) {
    case 1:
        {
            /* Matching device: keep the actor argument ahead of the id move. */
            register s32 owner __asm__("$4") = actor;
            __asm__("" : "+r"(owner));
            func_00354ED8(owner, id);
        }
        goto init;
    case 5:
        if (FIELD(actor, 0x7150) == 0xFF) return 1;
    init:
        func_00185330(actor);
        return 0;
    case 7:
        func_00355190(actor);
        return 0;
    case 8: {
        s32 state = actor + 0x7260;
        s32 tick = func_002C3C28();
        s32 action = FIELD(actor, 0x7150);
        void *settings = M2C_MEMBER(actor, void **, 0x7210);
        ScriptStack *stack = D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 type = low_word(script_arg_of(stack, 2));
        s32 kind = low_word(raw);
        s32 amount;
        if (!action || action == 0xFF) break;
        switch (kind & 0xFF) {
        case 0:
            if (!action) break;
            amount = func_001851A8(actor, tick);
            if (amount > 0) {
                if (FIELD(state, 0x30) > 0 || !FIELD(state, 0x3C)) return response(1);
                func_001B79C0(0x2468);
                if (func_00184810(actor, amount) <= 0) {
                    func_00354048(actor, 0xFF);
                } else {
                    s128 zero = (s128)0;
                    s128 high = pcpyud(zero, zero);
                    s128 dir = pcpyld(prot3w(pextlw(1.0f, high)), zero);
                    func_00359510(actor + 0xEC0, dir, -0.1f, 0.03f);
                    func_00359570(actor + 0xF40, 1);
                    FIELD(state, 0x30) = FIELD(settings, 0x5C);
                }
                return response(2);
            }
            if (amount >= 0) return 0;
            if (func_00184838(actor, -amount)) func_001848A8(actor, script_arg(4));
            return response(3);
        case 2: {
            s32 amount = func_00185280(actor, tick);
            if (!amount) return 0;
            if (FIELD(state, 0x34) > 0 || !FIELD(state, 0x3C)) return response(1);
            if ((FIELD(actor, 0x1DCC) -= amount) <= 0) {
                func_00353BB0(actor, actor + 0x1DB0, 0xFF);
                if (FIELD(state, 0x54)) {
                    func_001DAC18(FIELD(state, 0x54));
                    func_001DAC60(FIELD(state, 0x54));
                    FIELD(state, 0x54) = 0;
                }
            } else {
                func_00359570(actor + 0x2B20, 1);
                FIELD(state, 0x34) = FIELD(settings, 0x5C);
            }
            return response(2);
        }
        case 3: {
            s32 amount = func_00185280(actor, tick);
            if (!amount) return 0;
            if (FIELD(state, 0x38) > 0 || !FIELD(state, 0x3C)) return response(1);
            if ((FIELD(actor, 0x2BBC) -= amount) <= 0) {
                func_00353BB0(actor, actor + 0x2BA0, 0xFF);
                if (FIELD(state, 0x58)) {
                    func_001DAC18(FIELD(state, 0x58));
                    func_001DAC60(FIELD(state, 0x58));
                    FIELD(state, 0x58) = 0;
                }
            } else {
                func_00359570(actor + 0x3910, 1);
                FIELD(state, 0x38) = FIELD(settings, 0x5C);
            }
            return response(2);
        }
        case 4:
            if (type != 8) return 0;
            if (!FIELD(state, 0x40)) FIELD(state, 0x40) = 1;
            if (FIELD(actor, 0x7178)) {
                func_00280FA0(FIELD(actor, 0x7178));
                FIELD(actor, 0x7178) = 0;
                func_00281330(D_00526D70[0], func_00184D20(actor + 0x1D0, D_00526D80[0]), 1.0f);
                func_00186158(actor, 0);
            }
            return vec_with_word_x((s128)0, 3);
        }
        break;
    }

    case 4:
        func_001857E8(actor, id);
        return 0;
    case 55:
        func_00354048(actor, 1);
        return 0;
    case 56:
        func_00353DA8(actor);
        return 0;
    case 14: {
        s32 mat = func_00184D20(actor + 0x1D0, D_00526D90[0]);
        if (mat) {
            mat_copy((void *)low_word(script_arg_of(D_003B2140[0], 1)), (void *)mat);
        } else {
            mat_identity((void *)low_word(script_arg_of(D_003B2140[0], 1)));
        }
        return 1;
    }
    }
    return 0;
}
