#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE688(s32);
void func_001FECA0(s32, s128);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

extern M2C_UNK D_004E6120[];

s32 func_0010C5B8(s32 arg0, s32 arg1) {
    /* Matching device: keep the state table in s3. */
    s32 phase;
    register s32 table __asm__("$19");
    s32 flags;
    s32 work;
    s32 channel;
    s32 actor;
    s32 next;
    s32 mask;
    s32 result;
    s32 prev;

repeat:
    actor = func_001FEE50(arg0);
    channel = func_001FE688(actor);
    table = func_001FE5E8(actor);
    work = func_001FEE58(arg0);
    phase = func_001FEE60(arg0);
    flags = func_001FE660(actor);
    if (phase != 0) {
        goto inactive;
    }
    next = M2C_FIELD(work, s32 *, 0);
    mask = 0;
    if (next != 8) {
        goto check_flags;
    }
    if (func_001FEEA8(arg0) == 0) {
        goto start;
    }
    next = 1;
    goto update;
start:
    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x110), 0, 0);
    goto enable;
check_flags:
    if (!(M2C_FIELD(work, s32 *, 4) & 4)) {
        goto check_state;
    }
    mask = 3;
    next = 8;
    goto update;
check_state:
    if (next != 0) {
        goto test_one;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto check_input;
    }
    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x30), 0, 0);
check_input:
    if (!(func_001E32C0(flags) & 2)) {
        goto update;
    }
    mask = 1;
    next = 6;
    goto update;
test_one:
    if (next != 1) {
        goto test_six;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto animation;
    }
    if (random_unit() < 0.5f) {
        goto test_a;
    }
    goto test_b;
test_a:
    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x40), 0, 0);
    goto animation;
test_b:
    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x50), 0, 0);
animation:
    if (!(func_001E32C0(flags) & 8)) {
        goto check_done;
    }
    func_001E32C8(flags, 8);
check_done:
    if (!(func_001E32C0(flags) & 1)) {
        goto update;
    }
    mask = 1;
    next = 7;
    goto update;
test_six:
    if (next != 6) {
        goto test_seven;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00100210(arg0, M2C_FIELD(table, s128 *, 0x80), 0, 0);
        func_001FECA0(actor, M2C_FIELD((void *)D_004E6120, s128 *, 0));
    enable:
        func_001E32A8(flags, 1);
        next = 1;
        goto update;
    test_seven:
        if (next != 7) {
            goto update;
        }
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(table, s128 *, 0x90), 0, 0);
            func_001E32A8(flags, 0);
        }
        next = 0;
    update:
        func_001FEFB8(arg0, arg1 | mask);
        if (func_001FEEA8(arg0) != 0) {
            goto finish;
        }
        prev = M2C_FIELD(work, s32 *, 0);
        if (prev == 8) {
            M2C_FIELD(work, s32 *, 4) &= ~4;
        }
        M2C_FIELD(work, s32 *, 0) = next;
        goto repeat;
    finish:
        prev = M2C_FIELD(work, s32 *, 0);
        if (prev != 1) {
            goto check_event;
        }
        func_001E0D18(channel, 3);
        goto out;
    check_event:
        if (prev == 6) {
            goto event_four;
        }
        result = 8;
        if (prev != result) {
            result = 1;
            goto done;
        }
    event_four:
        func_001E0D18(channel, 4);
        goto out;
    inactive:
        result = 3;
    done:
        return result;
    out:
        return 1;
    }
    next = 1;
    goto update;
}
