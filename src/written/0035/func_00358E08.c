#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "messages.h"
#include "vu0.h"
s32 func_001842F0(s128);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_002C3208(void);
s32 func_002C3C28(void);
void func_00358280(s32, s32);
void func_00358C88(s32, s32);
void func_00358D90(s32);
void func_00359570(s32, s32);

s128 func_00358E08(s32 arg0, s32 arg1) {
    /* Matching device: pins and empty asm keep the response packing and
     * script argument registers. Volatile stores and barriers preserve the
     * update order in messages 0x37 and 0x39. */
    register s32 code __asm__("$3");
    register s128 zero __asm__("$2");
    f32 scale;
    s128 temp_a0_2;
    s128 position;
    s128 direction;
    s128 temp_v0_2;
    s128 unit;
    register s128 high __asm__("$4");
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 actor;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_7;
    void *temp_a0_3;
    void *state;
    void *temp_s3;
    s32 receiver;
    void *temp_v0_5;

    actor = func_001DA910(arg0, 0x7660);
    state = (void *)(actor + 0x7260);
    switch (arg1) {
    case 0x1:
        func_00358C88(actor, arg0);
        return 0;
    case 0x5:
        M2C_MEMBER(state, s32 *, 0x68) = 0;
        func_00185330(actor);
        return 0;
    case 0x7:
        func_00358D90(actor);
        return 0;
    case 0x8:
        temp_v1 = M2C_MEMBER(actor, s32 *, 0x7150);
        if (temp_v1 != 0) {
            if (M2C_MEMBER(actor, s32 *, 0x7154) > 0) {
                if (temp_v1 != 0x17) {
                    temp_a1 = func_002C3C28();
                    temp_s3 = M2C_MEMBER(actor, void **, 0x7210);
                    if (low_word(script_arg(0)) & 0x100) {
                        temp_v0 = func_001851A8(actor, temp_a1);
                        if (temp_v0 > 0) {
                            if (M2C_MEMBER(state, s32 *, 0x64) > 0) {
                                func_001B79C0(0x206);
                                zero = (s128)0;
                                code = 1;
                                __asm__("" : "+r"(zero) : "r"(code));
                                high = pcpyud(zero, zero);
                                goto pack_response;
                            }
                            M2C_MEMBER(actor, s32 *, 0x7154) = (s32) (M2C_MEMBER(actor, s32 *, 0x7154) - temp_v0);
                            temp_v0_2 = script_arg(5);
                            unit = vec_normalize(vec_with_y(temp_v0_2, 0.0f));
                            if (0.9f < vec_x(vec_length(unit))) {
                                M2C_MEMBER(actor, VecUnion *, 0x150).v = unit;
                            }
                            M2C_MEMBER(state, f32 *, 0x60) = (f32) (M2C_MEMBER(state, f32 *, 0x60) + 4.0f);
                            if (M2C_MEMBER(actor, s32 *, 0x7154) > 0) {
                                func_00359570(actor + 0xF40, 2);
                                func_00358280(actor, 0x16);
                                M2C_MEMBER(state, s32 *, 0x64) = (s32) M2C_MEMBER(temp_s3, s32 *, 0x48);
                            } else {
                                func_00358280(actor, 0xFF);
                            }
                            return 2;
                        }
                        if (temp_v0 < 0) {
                            if (func_00184838(actor, -temp_v0) != 0) {
                                func_001848A8(actor, script_arg(4));
                            }
                            zero = (s128)0;
                            high = pcpyud(zero, zero);
                            code = 3;
                        pack_response:
                            return pcpyld(high, prot3w(pextlw(code, zero)));
                        }
                        return 0;
                    }
                }
                break;
            }
        }
        return 0;
    case 0xB:
        if (M2C_MEMBER(actor, s32 *, 0x7150) != 0x14) {
            register s32 ready __asm__("$2") = M2C_MEMBER(state, s32 *, 0x68);
            if (!ready) return 0;
        }
        {
            ScriptStack *stack = D_003B20A0.script;
            s128 second = script_arg_of(stack, 1);
            s128 first = script_arg_of(stack, 0);
            temp_s0 = low_word(first) & 0x200;
            receiver = low_word(second);
            position = M2C_MEMBER(func_002C3208(), s128 *, 0x10);
            if (temp_s0 != 0) {
                temp_a1_2 = func_001DA978(M2C_MEMBER(actor, s32 *, 0x7214));
                direction = vec_normalize(vec_sub(position, M2C_MEMBER(actor, s128 *, 0x140)));
                send_message_8(receiver, 0, temp_a1_2, 0x16, 0x10005, M2C_MEMBER(actor, s128 *, 0x140), direction);
            }
            break;
        }
    case 0x4:
        func_001857E8(actor, arg0);
        return 0;
    case 0x37: {
        ScriptStack *stack = D_003B2140[0];
        register s128 first __asm__("$2") = script_arg_of(stack, 0);
        register s32 index __asm__("$7") = stack->saved[stack->depth - 1] + 1;
        s128 second;
        index *= 16;
        second = M2C_FIELD(stack, s128 *, index);
        temp_a0_2 = script_arg_of(stack, 2);
        temp_v1_7 = low_word(second);
        temp_v0_4 = low_word(first);
        M2C_FIELD(state, volatile s32 *, 0x54) = temp_v1_7;
        M2C_FIELD(state, volatile s128 *, 0x40) = temp_a0_2;
        M2C_FIELD(state, volatile s32 *, 0x50) = temp_v0_4;
        M2C_MEMBER(actor, s32 *, 0x721C) = temp_v1_7;
        M2C_MEMBER(actor, s32 *, 0x7210) = func_001842F0(temp_a0_2);
        break;
    }
    case 0x38:
        if (M2C_MEMBER(actor, s32 *, 0x7150) < 0x14) {
            temp_a0_3 = (void *)low_word(script_arg_of(D_003B2140[0], 0));
            temp_v0_5 = (void *)low_word(script_arg_of(D_003B2140[0], 1));
            M2C_MEMBER(actor, VecUnion *, 0x140).v = (s128) M2C_MEMBER(temp_a0_3, s128 *, 0x140);
            M2C_MEMBER(actor, VecUnion *, 0x150).v = (s128) M2C_MEMBER(temp_a0_3, s128 *, 0x150);
            M2C_MEMBER(actor, s32 *, 0x1F4) = (s32) M2C_MEMBER(temp_v0_5, s32 *, 0x24);
            M2C_MEMBER(actor, f32 *, 0x200) = (f32) M2C_MEMBER(temp_v0_5, f32 *, 0x30);
            M2C_MEMBER(actor, s32 *, 0x204) = (s32) M2C_MEMBER(temp_v0_5, s32 *, 0x34);
            M2C_MEMBER(actor, f32 *, 0x208) = (f32) M2C_MEMBER(temp_v0_5, f32 *, 0x38);
            M2C_MEMBER(actor, f32 *, 0x20C) = (f32) M2C_MEMBER(temp_v0_5, f32 *, 0x3C);
            M2C_MEMBER(actor, f32 *, 0x210) = (f32) M2C_MEMBER(temp_v0_5, f32 *, 0x40);
            break;
        }
        return 0;
    case 0x39:
        scale = low_float(script_arg_of(D_003B2140[0], 0));
        __asm__ volatile("" : : "f"(scale) : "memory");
        M2C_MEMBER(actor, s32 *, 0x16C) = 0;
        __asm__ volatile("" ::: "memory");
        M2C_MEMBER(actor, f32 *, 0x160) = scale;
        M2C_MEMBER(actor, f32 *, 0x164) = scale;
        M2C_MEMBER(actor, f32 *, 0x168) = scale;
        break;
    case 0x3A:
        M2C_MEMBER(actor, VecUnion *, 0x140).v = script_arg(0);
        M2C_MEMBER(actor, VecUnion *, 0x150).v = script_arg(1);
        func_00358280(actor, 0x14);
        return 0;
    case 0x3F:
        func_00358280(actor, 0xFF);
        return 0;
    case 0x3D:
        M2C_MEMBER(state, s32 *, 0x68) = 1;
        break;
    }
    return 0;
}
