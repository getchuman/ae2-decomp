#include "common.h"
#include "m2c_macros.h"

void func_00100210(s32, s128, s32, s32);
void func_00101EF0(s32, s128, s128, s32, s32);
void func_00122020(s32, s32, s32, s128, s32);
s32 func_001C5930(s32, s32, s32);
void func_001E0140(s32, s32, s128);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE930(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_001FF0C8(s32, s32);
s32 func_00202078(s32, s32);
s32 func_002020C8(s32, s128, f32);
s128 func_00207D60(s32);

extern M2C_UNK D_004E5E80[];

s32 func_00109350(s32 arg0, s32 arg1) {
    s128 first, second;
    s32 state;
    s32 request;
    s128 pos;
    s32 work;
    s32 model;
    s32 target;
    s32 stats;
    s32 source;
    s32 phase;
    s32 owner;
    s32 nextPhase;
    s32 actor;
    s32 result;
    s32 blocked;
    s32 test;

    owner = func_001FEE50(arg0);
    stats = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    phase = func_001FEE60(arg0);
    state = func_001FE5C0(owner);
    model = func_001FE678(owner);
    if (arg1 & 3) {
        blocked = 2;
        if (func_001FEEA8(arg0) == 0) {
            return blocked;
        }
    }
    if (phase == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x310), 0, 0);
            func_001E0140(model, state, M2C_FIELD((void *)D_004E5E80, s128 *, 0));
        }
        func_001FEFB8(arg0, arg1);
        result = 1;
        if (func_001FEEA8(arg0) != 0) {
            goto out;
        }
        func_001FEE68(arg0, 1);
        return func_00109350(arg0, arg1);
    } else {
        if (phase == 1) {
            if (func_001FEEA8(arg0) == 0) {
                request = 0;
                source = func_001FE630(owner);
                actor = func_001FE638(owner);
                pos = func_00207D60(model);
                target = M2C_FIELD(work, s32 *, 0x20);
                first = 0;
                if (target != 0) {
                    test = func_002020C8(target, func_00207D60(func_001FE678(owner)), 3.0f);
                    goto block_16;
                }
                test = 0;
            block_16:
                if (test != 0) {
                    func_001FEE68(arg0, phase + 1);
                    return func_00109350(arg0, arg1);
                }
                if (source != 0) {
                    request = func_001E26B8(source, pos, M2C_FIELD(state, s128 *, 0), 1);
                    func_001FF0C8(func_001FE930(owner), request);
                    actor = func_001E2768(request, (s32)&first);
                }
                if (actor != 0) {
                    func_00122020(arg0, source, actor, first, 2);
                    M2C_FIELD(work, s32 *, 0x24) = func_00202078(actor, 0);
                    goto block_22;
                }
                func_001C5930(source, (s32)&second, 1);
                func_00101EF0(arg0, second, 0, source, 2);
            block_22:
                if (request != 0) {
                    func_001E2728(request);
                }
            }
            func_001FEFB8(arg0, arg1);
            result = 1;
            if (func_001FEEA8(arg0) == 0) {
                return func_00109350(arg0, arg1);
            }
            goto out;
        }
        if (phase == 2) {
            if (!(func_001FEEA8(arg0) != 0 || arg1 & 0x20)) {
                func_00101EF0(arg0, M2C_FIELD(work, s128 *, 0x10), 0, M2C_FIELD(work, s32 *, 0x20), 2);
            }
            func_001FEFB8(arg0, arg1);
            result = 1;
            if (func_001FEEA8(arg0) == 0) {
                nextPhase = phase + 1;
                func_001FEE68(arg0, nextPhase);
                return func_00109350(arg0, arg1);
            }
            goto out;
        }
        return 3;
    }
out:
    return result;
}
