#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_00100D78(s32, s128, s32);
void func_00109268(s32);
void func_0010A0B8(s32, s128, s128, s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE650(s32);
void func_001FE658(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
f32 func_0028A348(void);

s32 func_0010A250(s32 obj, s32 arg1) {
    /* Matching device: keep the context and its cached fields in their
       saved registers throughout the phase loop. */
    register s32 arg0 __asm__("$18") = obj;
    s128 position;
    register s32 data __asm__("$16");
    s32 settings;
    register s32 model __asm__("$19");
    s32 control;
    register s32 work __asm__("$21");
    s32 phase;
    register s32 stats __asm__("$23");
    s32 owner;
    s32 count;
    s32 enabled;
    s32 result;
    s32 selected;
    s32 active;
retry:
    owner = func_001FEE50(arg0);
    stats = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    phase = func_001FEE60(arg0);
    data = func_001FE5C0(owner);
    model = func_001FE678(owner);
    control = func_001FE660(owner);
    if (phase == 0) {
        if (func_001FEEA8(arg0) == 0) {
            position = func_00207D60(model);
            func_00100D78(arg0, vec_sub(M2C_FIELD(work, s128 *, 0), position), 1);
            func_001B7A88(0x1145, position, 1.0f);
        }
        func_001FEFB8(arg0, arg1);
        result = 1;
        if (func_001FEEA8(arg0) != 0) {
            goto out;
        }
        enabled = 0;
        if (!(M2C_FIELD(work, s32 *, 0x20) == 0 || !(func_0028A348() > 0.0f))) {
            enabled = 1;
        }
        M2C_FIELD(work, s32 *, 0x24) = enabled;
        selected = 0;
        if (enabled != 0) {
            settings = func_001FE5C0(owner);
            count = func_001FE650(owner);
            active = 0;
            if (count >= 2) {
                if (count < 5) {
                    if (((count * 0x19) - 0x19) >= random_below(0x64)) {
                        goto resetCount;
                    }
                    func_001FE658(owner, count + 1);
                    active = 0;
                    goto saveChoice;
                }
            resetCount:
                func_001FE658(owner, M2C_FIELD(settings, s32 *, 0x124));
                active = 1;
            }
        saveChoice:
            selected = active != 0;
        }
        M2C_FIELD(work, s32 *, 0x24) = selected;
        goto advance;
    }
    result = 3;
    if (phase == 1) {
        s32 mode = M2C_FIELD(data, s32 *, 0x124);
        if (mode == 0) {
            goto blocked;
        }
        if (mode == phase) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x300), 0, 0);
            }
            if (!(func_001E32C0(control) & 2)) {
                goto tick;
            }
            goto specialTick;
        }
        if (M2C_FIELD(work, s32 *, 0x24) == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00109268(arg0);
            }
            if (func_001E32C0(control) & 2) {
            specialTick:
                func_001FEFB8(arg0, arg1 | 2);
                goto afterTick;
            }
        tick:
            func_001FEFB8(arg0, arg1);
        afterTick:
            result = 1;
            if (func_001FEEA8(arg0) != 0) {
                goto out;
            }
        advance:
            func_001FEE68(arg0, phase + 1);
            goto retry;
        }
        if (func_001FEEA8(arg0) == 0) {
            func_0010A0B8(arg0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x20));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) != 0) {
            goto blocked;
        }
        func_001FEE68(arg0, 2);
        goto retry;
    }
    return result;
blocked:
    result = 1;
out:
    return result;
}
