#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_0032F1D8(s32);
s128 func_0032F238(s32);
s32 func_0032F250(s32);
s128 func_00334C68(s32);
void func_0035DBA0(s32, s128, s128);
extern s128 D_00525370[];

#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

void func_00192E70(s32);
void func_00199098(s32, s32, s32);
void func_00199648(s32, s32);
void func_0019B9B0(s32);
s32 func_0019E4C0(s32);
s32 func_0019E7D8(s32);
void func_001AE478(s32, s32);
s32 func_001B79C0(s32);
void func_001C9D38(s32, s32, s128);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_002C3208(void);
void func_002C3450(void);
s128 func_0032F220(s32);
void func_0032F4A8(s32);
s32 func_0032F680(s32);
s128 func_0032F758(void);
void func_0032FBD8(s32);
void func_003308A0(void);
void func_00334C50(s32, s128);
s32 func_00334D80(s32);
s32 func_00334DB0(s32);
s32 func_00334EA8(s32);
s32 func_00335098(s32);
s32 func_003357A8(s32, s128);
void func_00337C70(s128, s32);
void func_00339388(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C288(s32, s32, s32);
extern s32 D_003B2124[];
extern s32 D_00535E68;

static inline void send_message_12(s32 who, VecUnion *m, s128 extra, f32 time) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(extra);
    script_push(ppacw_0b(ppacw_0b(time)));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}

void func_00329650(s32 arg0) {
    s128 temp_s1;

    temp_s1 = func_0032F238(func_0032F1D8(func_0032F250(M2C_FIELD(arg0, s32 *, 0x48C))));
    func_0035DBA0(M2C_FIELD(arg0, s32 *, 0x480), D_00525370[0], func_00334C68(arg0 + 0x3D0));
    func_00280FD8(M2C_FIELD(arg0, s32 *, 0x3C0));
    M2C_FIELD(arg0, s32 *, 0x3C0) = func_00281290(temp_s1, M2C_FIELD(arg0, s128 *, 0x460));
}

s128 func_003296D0(s32 arg0, s32 arg1, s128 unused) {
    s128 temp_v0_3;
    s128 var_v0;
    s32 temp_a0_2;
    /* Matching device: retain the rotated script result in v0 and extract its low word into a0. */
    register s128 rotated __asm__("$2");
    register s32 temp_a0_3 __asm__("$4");
    register s32 invalid __asm__("$3");
    s32 temp_a0_4;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_a0_5;

    temp_s1 = arg1 + 0x3D0;
    temp_v0 = func_00334D80(temp_s1);
    if (temp_v0 == 1) {
        D_00535E68 = temp_v0;
        func_00329650(arg1);
    }
    if (M2C_MEMBER(arg1, u32 *, 0x2E4) == 0) {
        M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) & ~1);
        func_00339388(arg0, arg1, 0);
        func_0033B558(arg0, arg1);
        var_v0 = (s128) 0;
        if (!(func_0033BA90(arg0, arg1) & 0x1E)) {
            goto block_5;
        }
        return var_v0;
    }
block_5:
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
    switch (M2C_MEMBER(arg1, u32 *, 0x2E4)) {
    case 0:
        func_002C3450();
        func_0033C288(0, 0, 1);
        func_00199098(0, 0, 0);
        func_00199648(0, 1);
        func_00337C70(M2C_MEMBER(arg1, VecUnion *, 0x470).v, 1);
        func_001B79C0(0x2069);
        M2C_MEMBER(arg1, s32 *, 0x484) = 0;
        M2C_MEMBER(arg1, s32 *, 0x488) = 0;
        func_003357A8(0x70003210, func_001DA898(func_001DA6F8(func_001DA650(M2C_MEMBER(arg1, VecUnion *, 0x270).v))));
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = vec_add(func_001DA888(func_001DA6F8(func_001DA650(M2C_MEMBER(arg1, VecUnion *, 0x270).v))), vec_with_y((s128) 0, 4.9999996f));
        M2C_MEMBER((void *)0x70003000, f32 *, 0x24C) = 1.0f;
        send_message_12(func_002C3208(), (VecUnion *)0x70003210, 0, 0.0f);
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 1U;
    default:
        var_v0 = (s128) 0;
        goto out;
    case 1:
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 2U;
    case 2:
        func_003308A0();
        func_0032F4A8(0x10013);
        func_0032F680(M2C_MEMBER(arg1, s32 *, 0x48C));
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 3U;
        var_v0 = (s128) 0;
        goto out;
    case 3:
        temp_v0_3 = func_0032F758();
        temp_s2 = low_word(temp_v0_3);
        if (temp_s2 & 1) {
            temp_a0_2 = low_word(pcpyud_a0(temp_v0_3));
            M2C_MEMBER(arg1, s32 *, 0x48C) = temp_a0_2;
            func_00334C50(temp_s1, func_0032F220(func_0032F1D8(func_0032F250(temp_a0_2))));
        }
        if (func_00334DB0(temp_s1) == 1) {
            func_00329650(arg1);
        }
        if (func_00335098(temp_s1) != 0) {
            var_v0 = (s128) 0;
            if (func_00334EA8(temp_s1) == 0) {
                rotated = prot3w(temp_v0_3);
                invalid = -1;
                __asm__("sll %0,%1,0" : "=r"(temp_a0_3) : "r"(rotated));
                if (temp_a0_3 != invalid) {
                    D_003B2124[0] = temp_a0_3;
                    M2C_MEMBER(arg1, s32 *, 0x484) = 0;
                    func_0032FBD8(temp_a0_3);
                    func_001B79C0(2);
                    M2C_MEMBER(arg1, u32 *, 0x2E4) = 4U;
                } else if (temp_s2 & 2) {
                    M2C_MEMBER(arg1, s32 *, 0x484) = 1;
                    M2C_MEMBER(arg1, u32 *, 0x2E4) = 4U;
                }
                var_v0 = (s128) 0;
                goto out;
            }
        } else {
            var_v0 = (s128) 0;
            goto out;
        }
        goto out;
    case 4:
        if (func_00334DB0(temp_s1) > 0) {
            var_v0 = (s128) 0;
            if (func_00334EA8(temp_s1) == 0) {
                func_00329650(arg1);
                func_003308A0();
                if (M2C_MEMBER(arg1, s32 *, 0x484) == 0) {
                    M2C_MEMBER(arg1, u32 *, 0x2E4) = 5U;
                } else {
                    M2C_MEMBER(arg1, u32 *, 0x2E4) = 9U;
                }
                var_v0 = (s128) 0;
                goto out;
            }
        } else {
            var_v0 = (s128) 0;
            goto out;
        }
        goto out;
    case 5:
        M2C_MEMBER(arg1, s32 *, 0x490) = 0x8C;
        func_00337C70(M2C_MEMBER(arg1, VecUnion *, 0x470).v, 0);
        func_001B79C0(0x12);
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 6U;
    case 6:
        temp_v0_4 = M2C_MEMBER(arg1, s32 *, 0x490) - 2;
        M2C_MEMBER(arg1, s32 *, 0x490) = temp_v0_4;
        if (temp_v0_4 == 0) {
            M2C_MEMBER(arg1, s32 *, 0x490) = 0;
            M2C_MEMBER(arg1, u32 *, 0x2E4) = 7U;
        }
        func_00192E70(M2C_MEMBER(arg1, s32 *, 0x490));
        return 0;
    case 7:
        temp_v0_5 = M2C_MEMBER(arg1, s32 *, 0x490) + 4;
        M2C_MEMBER(arg1, s32 *, 0x490) = temp_v0_5;
        temp_a0_4 = int_min(temp_v0_5, 0x78);
        M2C_MEMBER(arg1, s32 *, 0x490) = temp_a0_4;
        func_00192E70(temp_a0_4);
        temp_a0_5 = (void *)arg1 + 0x488;
        temp_v0_6 = M2C_MEMBER(temp_a0_5, s32 *, 0)++;
        if (temp_v0_6 >= 0x51) {
            M2C_MEMBER(arg1, u32 *, 0x2E4) = 8U;
        }
        if (M2C_MEMBER(temp_a0_5, s32 *, 0) == 0x23) {
            func_001C9D38(2, 0x3C, (s128) 0);
            func_001B79C0(9);
            return 0;
        }
        var_v0 = (s128) 0;
        goto out;
    case 8:
        if (func_0019E4C0(func_0019E7D8(D_003B2124[0])) != 0) {
            func_0019B9B0(7);
        } else {
            func_0019B9B0(2);
        }
        func_0033C288(1, 1, 1);
        return 0;
    case 9:
        func_003357A8(0x70003210, M2C_MEMBER(arg1, VecUnion *, 0x60).v);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = vec_add(M2C_MEMBER(arg1, VecUnion *, 0).v, vec_with_y((s128) 0, 4.9999996f));
        M2C_MEMBER((void *)0x70003000, f32 *, 0x24C) = 1.0f;
        send_message_12(func_002C3208(), (VecUnion *)0x70003210, 0, 0.0f);
        func_001AE478(0, 0);
        func_001AE478(0, 1);
        func_001B79C0(5);
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 0xAU;
        var_v0 = (s128) 0;
        goto out;
    case 10:
        func_0033C288(1, 1, 1);
        M2C_MEMBER(arg1, u32 *, 0x2E4) = 0U;
        var_v0 = (s128) 0;
        goto out;
    }
out:
    return var_v0;
}
