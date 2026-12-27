#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
void func_00184750(s32);
void func_001847A0(s32);
s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_00184D20(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_00185FD0(s32, s32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_002C3C28(void);
void func_00359570(s32, s32);
void func_00359620(s32);
void func_0035EDB0(s32);
void func_0035EE80(s32);
void func_0035EFD8(s32);
void func_0035F128(s32, s32);
void func_0035F178(s32, s32);
void func_003611C8(s32, s32);
void func_00361458(s32);
void func_00361460(s32);
void func_00361690(s32);

extern M2C_UNK D_00528020[];


s128 func_00361748(s32 arg0, s32 arg1) {
    /* Matching device: pins preserve the action check and response registers.
       Empty asm keeps the direction and first message argument live across the position load. */
    register s128 temp_a1 __asm__("$5");
    s32 actor = func_001DA910(arg0, 0x7660);

    switch (arg1) {
    case 1:
        func_003611C8(actor, arg0);
        return 0;
    case 2:
        func_00184750(actor);
        func_001847A0(actor);
        return 0;
    case 5:
        if (M2C_MEMBER(actor, s32 *, 0x7150) == 0xFF) return 1;
        func_00185330(actor);
        return 0;
    case 7:
        func_00361460(actor);
        return 0;
    case 6:
        func_00361458(actor);
        return 0;
    case 8: {
        register s32 action __asm__("$3") = M2C_MEMBER(actor, s32 *, 0x7150);
        s32 effect, damage, mask;
        void *state, *settings;
        register s128 zero __asm__("$2");
        register s128 high __asm__("$4");
        register s32 code __asm__("$3");
        if (!action) break;
        {
            register s32 disabled __asm__("$2") = 0xFF;
            if (action == disabled) return 0;
        }
        if (M2C_MEMBER(actor, s32 *, 0x7154) <= 0) return 0;
        state = (void *)(actor + 0x7260);
        effect = func_002C3C28();
        settings = M2C_MEMBER(actor, void **, 0x7210);
        mask = low_word(script_arg(0));
        if (M2C_MEMBER(state, s32 *, 0xB0) > 0) return 0;
        if (!(mask & 0x100)) break;
        damage = func_001851A8(actor, effect);
        if (damage > 0) {
            func_00185FD0(actor, 0x2468);
            if (func_00184810(actor, damage) <= 0) {
                func_00359620(actor + 0xEC0);
                func_00359620(actor + 0x1CB0);
                func_00359570(actor + 0xF40, 1);
                func_00359570(actor + 0x1D30, 1);
                func_0035F178(actor, 0xB);
            } else {
                temp_a1 = script_arg(5);
                if (!vec_equal(temp_a1, (s128)0)) {
                    M2C_MEMBER(actor, s128 *, 0x180) = vec_add(M2C_MEMBER(actor, s128 *, 0x180), vec_scale(vec_normalize(temp_a1), 3.0f));
                }
                func_00359620(actor + 0xEC0);
                func_00359620(actor + 0x1CB0);
                func_00359570(actor + 0xF40, 1);
                func_00359570(actor + 0x1D30, 1);
                func_0035F178(actor, 2);
                func_00184750(actor);
                M2C_MEMBER(state, s32 *, 0xB0) = M2C_MEMBER(settings, s32 *, 0x4C);
                func_0035F128(actor, 0);
            }
        } else {
            if (damage >= 0) return 0;
            if (func_00184838(actor, -damage)) func_001848A8(actor, script_arg(4));
        }
        zero = (s128)0;
        high = pcpyud(zero, zero);
        code = 3;
        return pcpyld(high, prot3w(pextlw(code, zero)));
    }
    case 4:
        func_001857E8(actor, arg0);
        func_0035EDB0(actor);
        func_0035EE80(actor);
        func_00361690(actor);
        return 0;
    case 0xB: {
        void *state = (void *)(actor + 0x7260);
        ScriptStack *stack = D_003B20A0.script;
        s32 receiver = low_word(script_arg_of(stack, 1));
        s32 source;
        register s128 dir __asm__("$24");
        s128 position;
        register s32 first __asm__("$2");
        if (low_word(script_arg_of(stack, 0)) != 0x1E) break;
        source = func_001DA978(M2C_MEMBER(actor, s32 *, 0x7214));
        {
            register s128 zero __asm__("$2") = (s128)0;
            dir = pcpyud(zero, zero);
            dir = pcpyld(dir, pextlw(1.0f, zero));
        }
        first = 0;
        __asm__("" : "+r"(first));
        position = M2C_MEMBER(state, s128 *, 0x90);
        __asm__("" : "+r"(dir));
        send_message_8(receiver, first, source, 0x16, 0xA, position, dir);
        break;
    }
    case 0x38:
        func_0035EFD8(actor);
        func_0035F178(actor, 1);
        return 0;
    case 0xE: {
        s32 mat = func_00184D20(actor + 0x1D0, M2C_MEMBER((void *)D_00528020, s128 *, 0));
        if (mat) {
            mat_copy((void *)low_word(script_arg_of(D_003B2140[0], 1)), (void *)mat);
        } else {
            mat_copy((void *)low_word(script_arg_of(D_003B2140[0], 1)), (void *)actor);
        }
        break;
    }
    case 3:
    case 9:
    case 10:
    case 12:
    case 13:
    case 0xF ... 0x37:
        break;
    default:
        return 0;
    }
    return 0;
}
