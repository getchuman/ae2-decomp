#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001BB1D8(s32);
s32 func_001BB2A8(s32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
void *func_001DA978(s32);
s32 func_002FEFC8(void *, s32);
void func_00301030(void *);
s32 func_00301DE0(s32);
void func_00303830(s32, void *);
void func_00303A78(s32, void *);
s32 func_0032F1A8(s32);
s32 func_0032F1C0(s32);
void func_00337C70(s128, s32);
void func_00339388(s32, void *, s32);
void func_0033B558(s32, void *);
s32 func_0033BA90(s32, void *);
void func_0033C378(void *, s32 (*)(s32, s32, void *), void *);
s32 func_002FFD90(s32, s32, void *);

s128 func_002FF4A8(s32 arg0, void *arg1, s128 unused) {
    /* Matching device: retain the retail loop registers and 128-bit result register. */
    ScriptReceiver temp_v0_2;
    ScriptReceiver temp_v0_4;
    f32 limitTotal;
    f32 valueTotal;
    s128 temp_a2;
    s128 temp_a2_2;
    s128 temp_a3;
    s128 temp_a3_2;
    s128 zero;
    register s128 result __asm__("$2");
    s32 temp_a1;
    s32 active;
    s32 wasActive;
    s32 temp_v0;
    s32 i;
    s32 slot;
    s32 valueSum;
    register s32 index __asm__("$20");
    s32 limitSum;
    s32 countdown;
    s32 anyActive;

    void *temp_a0;
    void *temp_a0_2;
    void *entry;
    register void *state __asm__("$17");

    state = arg1 + 0x5B0;
    zero = (s128) 0;
    index = 0;
    anyActive = 0;
    do {
        /* Keep the high half of the zero vector inside each script message. */
        __asm__ volatile("" : "+r"(zero));
        temp_a1 = index;
        index += 1;
        temp_v0 = func_002FEFC8(arg1, temp_a1);
        if (temp_v0 != 0) {
            active = M2C_FIELD(state, s32 *, 8);
            anyActive = 1;
            M2C_FIELD(state, s32 *, -0x198) = temp_v0;
            if (active == 0) {
                temp_a0 = func_001DA978(func_001DA6F8(func_001DA650(M2C_FIELD(state, s128 *, -0x1B0))));
                temp_a3 = vec_with_word_x(zero, active);
                temp_v0_2 = SCRIPT_RECEIVER(temp_a0);
                temp_a2 = temp_a3;
                script_begin();
                script_push(temp_a3);
                temp_v0_2(temp_a0, 0x36, temp_a2);
                script_end();
                M2C_FIELD(state, s32 *, 8) = anyActive;
            }
        } else {
            wasActive = M2C_FIELD(state, s32 *, 8);
            if (wasActive == 1) {
                temp_a0_2 = func_001DA978(func_001DA6F8(func_001DA650(M2C_FIELD(state, s128 *, -0x1B0))));
                temp_a3_2 = vec_with_word_x(zero, wasActive);
                temp_v0_4 = SCRIPT_RECEIVER(temp_a0_2);
                temp_a2_2 = temp_a3_2;
                script_begin();
                script_push(temp_a3_2);
                temp_v0_4(temp_a0_2, 0x36, temp_a2_2);
                script_end();
                M2C_FIELD(state, s32 *, 8) = 0;
            }
        }
        state += 0x20;
    } while (index < 12);
    limitTotal = 0.0f;
    limitSum = 0;
    M2C_FIELD(arg1, s32 *, 0x9CC) = anyActive;
    valueSum = 0;
    valueTotal = 0.0f;
    i = 0;
    do {
        if (func_0032F1A8(i) == 0) {
            limitSum += func_001BB1D8(func_0032F1C0(i));
            valueSum += func_001BB2A8(func_0032F1C0(i));
        }
        i += 1;
    } while (i < 0x1C);
    M2C_FIELD(arg1, s32 *, 0x9B8) = valueSum;
    slot = 0;

    do {
        if (slot == 9) {
            /* Skip slot 9. */
        } else if (slot == 10) {
            /* Skip slot 10. */
        } else if (slot == 11) {
            limitTotal += (f32) limitSum;
            valueTotal += (f32) valueSum;
        } else {
            s32 limit = func_00301DE0(slot);
            valueTotal += (f32) M2C_FIELD(arg1 + slot * 4, s32 *, 0x98C);
            limitTotal += (f32) limit;
        }
        slot += 1;

    } while (slot < 0xC);
    M2C_FIELD(arg1, f32 *, 0x988) = (f32) (valueTotal / limitTotal);
    if (M2C_FIELD(arg1, s32 *, 0x3F4) == 0) {
        entry = arg1 + 0x400;
        countdown = 0xB;
        do {
            if (M2C_FIELD(entry, s32 *, 0x1B8) >= 0) {
                func_00337C70(M2C_FIELD(entry, s128 *, 0), 1);
                M2C_FIELD(entry, s128 *, 0x1A0) = func_001DA888(func_001DA6F8(func_001DA650(M2C_FIELD(entry, s128 *, 0))));
            }
            countdown -= 1;
            {
                /* Matching device: reuse s4 for the descending counter. */
                register s32 remaining __asm__("$20") = countdown;
                __asm__ volatile("" : "+r"(remaining));
                countdown = remaining;
            }
            entry += 0x20;
        } while (countdown >= 0);
        M2C_FIELD(arg1, s32 *, 0x3F4) = (s32) (M2C_FIELD(arg1, s32 *, 0x3F4) + 1);
    }
    func_00303830(arg0, arg1);
    func_00303A78(arg0, arg1);
    func_00301030(arg1);
    func_00339388(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    if (func_0033BA90(arg0, arg1) & 0x1E) {
        result = 0;
    } else {
        func_0033C378(arg1, &func_002FFD90, arg1);
        result = (s128) 0;
    }
    return result;
}
