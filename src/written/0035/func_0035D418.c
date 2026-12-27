#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "vu0.h"
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_00184D20(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_00185FD0(s32, s32);
void func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_0028EC20(s32);
s32 func_002C3208(void);
s32 func_002C3C28(void);
s32 func_002C6738(void);
void func_0035AC50(s32, s32);
void func_0035CCE8(s32, s32);
void func_0035CF40(s32);
void func_0035D078(s32);
void func_0035D380(s32);

extern M2C_UNK D_00527CC0[];
extern M2C_UNK D_00527CD0[];


s128 func_0035D418(s32 arg0, s32 arg1) {
    /* Matching device: pins and empty asm retain the state and owner
     * addresses and the order of packing response codes. */
    register s32 code __asm__("$3");
    s128 delta;
    s32 matrix;
    s128 direction;
    register s128 high __asm__("$4");
    register s128 zero __asm__("$2");
    s32 action;
    s32 source;
    s32 actor;
    s32 kind;
    s32 sender;
    s32 temp_v0;
    void *data;

    actor = func_001DA910(arg0, 0x7660);
    switch (arg1) {
    case 0x1:
        func_0035CCE8(actor, arg0);
        return 0;
    case 0x5:
        if (M2C_FIELD(actor, s32 *, 0x7150) == 0xFF) return 1;
        func_00185330(actor);
        return 0;
    case 0x7:
        func_0035CF40(actor);
        return 0;
    case 0x6:
        func_0035D078(actor);
        return 0;
    case 0x8: {
        register s32 state __asm__("$3") = actor + 0x7260;
        if (M2C_FIELD(actor, s32 *, 0x7154) > 0) {
            __asm__("" : "+r"(state));
            if (M2C_FIELD(state, s32 *, 0x60) == 0) {
                ScriptStack *stack = D_003B20A0.script;
                sender = low_word(script_arg_of(stack, 1));
                kind = low_word(script_arg_of(stack, 2));
                action = func_001851A8(actor, func_002C3C28());
                if (kind == 9) {
                    func_0028EC20(5);
                    zero = (s128) 0;
                    code = 1;
                    __asm__("" : "+r"(zero) : "r"(code));
                    high = pcpyud(zero, zero);
                    goto pack_response;
                }
                if ((action > 0) && (kind == 0xB)) {
                    temp_v0 = M2C_FIELD(actor, s32 *, 0x7154) - 0x14E;
                    M2C_FIELD(actor, s32 *, 0x7154) = temp_v0;
                    if (temp_v0 > 0) {
                        func_0035AC50(actor, 3);
                    } else {
                        func_0035AC50(actor, 8);
                    }
                    func_00185FD0(actor, 0x281);
                    zero = (s128) 0;
                    code = 2;
                    __asm__("" : "+r"(zero) : "r"(code));
                    high = pcpyud(zero, zero);
                    goto pack_response;
                }
                if ((kind == 1) && (sender != func_002C3208())) {
                    delta = vec_sub(M2C_FIELD(actor, s128 *, 0x140), script_arg(4));
                    direction = vec_normalize(vec_with_y(delta, 0.0f));
                    M2C_FIELD(actor, s128 *, 0x150) = vec_sub((s128) 0, direction);
                    M2C_FIELD(actor, s128 *, 0x170) = vec_scale(vec_normalize(direction), 1.8f);
                    func_0035AC50(actor, 0xE);
                    zero = (s128) 0;
                    code = 1;
                    __asm__("" : "+r"(zero) : "r"(code));
                    high = pcpyud(zero, zero);
                    goto pack_response;
                }
                if (action < 0) {
                    if (func_00184838(actor, -action) != 0) {
                        func_001848A8(actor, script_arg(4));
                    }
                    zero = (s128) 0;
                    high = pcpyud(zero, zero);
                    code = 3;
                    goto pack_response;
                }
                if (!action) return 0;
                func_001B79C0(0x206);
                zero = (s128) 0;
                code = 1;
                __asm__("" : "+r"(zero) : "r"(code));
                high = pcpyud(zero, zero);
                goto pack_response;
            }
        }

        zero = (s128)0;

        high = pcpyud(zero, zero);
        code = 0;
pack_response:
        return pcpyld(high, prot3w(pextlw(code, zero)));
    }
    case 0xB: {
        data = (void *)(actor + 0x7260);
        {
            ScriptStack *script = D_003B2140[0];
            source = low_word(script_arg_of(script, 1));
            if (low_word(script_arg_of(script, 0)) != 0x400) break;
        }
        if (source == func_002C3208()) {
            M2C_FIELD(data, s32 *, 0x5C) = 1;
            break;
        }
        if (source != func_002C6738()) return 0;
        M2C_FIELD(data, s32 *, 0x5C) = 2;
        break;
    }
    case 0x4: {
        register s32 object __asm__("$4") = actor;
        register s32 owner __asm__("$5") = arg0;
        __asm__("" : "+r"(owner));
        func_001857E8(object, owner);
        func_0035D380(actor);
        return 0;
    }
    case 0xE:
        if (vec_equal(script_arg(0), M2C_FIELD((void *)D_00527CC0, s128 *, 0))) {
            matrix = func_00184D20(actor + 0x1D0, M2C_FIELD((void *)D_00527CD0, s128 *, 0));
            if (!matrix) break;
            mat_copy((void *)low_word(script_arg(1)), (void *)matrix);
            return 1;
        }
        break;
    case 0x2:
    case 0x3:
    case 0x9:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xF ... 0x38:
        break;
    }
    return 0;
}
