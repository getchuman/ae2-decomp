#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001FEFB8(s32, s32);
s32 func_001E2768(s32, s128 *);

s128 func_00207D60(s32);
s32 func_001C5930(s32, s128 *, s32);
s32 func_001E26B8(s32, s128, s128, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 func_001FE678(s32);
s32 func_001FE930(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FF0C8(s32, s32);
s32 func_002020C8(s32, s128, f32);
void func_00100210(s32, s128, s32, s32);
void func_00101EF0(s32, s128, s128, s32, s32);
void func_001027E0(s32, s128, s32);
void func_00122020(s32, s32, s32, s128, s32);
void func_001E2728(s32);
void func_001FEE68(s32, s32);

s32 func_00122380(s32 arg0, s32 arg1) {
    s32 owner;
    s32 data;
    s32 work;
    s32 state;
    /* Matching device: keep the parameter block in s0 before the body lookup. */
    register s32 params __asm__("$16");
    s32 body;
    s32 target;
    s32 next;
    s32 found;
    s32 near;
    s32 goal;
    s32 delay;
    s128 pos;
    s128 to;
    s128 to2;

    owner = func_001FEE50(arg0);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    params = func_001FE5C0(owner);
    body = func_001FE678(owner);
    if (!(arg1 & 3) || func_001FEEA8(arg0) != 0) {
        if (state == 0) {
            if (func_001FEEA8(arg0) == 0) {
                target = func_001FE630(owner);
                next = func_001FE638(owner);
                pos = 0;
                if (target != 0) {
                    found = func_001E26B8(target, func_00207D60(body), M2C_FIELD(params, s128 *, 0), 0);
                    func_001FF0C8(func_001FE930(owner), found);
                    next = func_001E2768(found, &pos);
                    func_001E2728(found);
                }
                if (next != 0) {
                    func_00122020(arg0, target, next, pos, 0);
                } else if (arg1 & 0x20) {
                    func_001C5930(target, &to, 1);
                    func_001027E0(arg0, to, target);
                } else {
                    func_001C5930(target, &to2, 1);
                    func_00101EF0(arg0, to2, 0, target, 0);
                }
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) == 0) {
                goal = M2C_FIELD(work, s32 *, 0x10);
                near = 0;
                if (goal != 0) {
                    near = func_002020C8(goal, func_00207D60(func_001FE678(owner)), 3.0f);
                }
                if (near != 0) {
                    return 2;
                }
                func_001FEE68(arg0, state + 1);
                return func_00122380(arg0, arg1);
            }
        } else if (state == 1) {
            if (func_001FEEA8(arg0) == 0 && !(arg1 & 0x20) && M2C_FIELD(work, s32 *, 0x64) == 0) {
                func_00100210(arg0, M2C_FIELD(work, s32 *, 0x60) != 0
                    ? M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x60)) * 0x10, s128 *, 0x20)
                    : M2C_FIELD(data, s128 *, 0x30), 0, 0);
                delay = M2C_FIELD(params, s32 *, 0x164);
                M2C_FIELD(work, s32 *, 0x64) = delay + random_below(M2C_FIELD(params, s32 *, 0x168) - delay);
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) == 0) {
                func_001FEE68(arg0, state - 1);
                return func_00122380(arg0, arg1);
            }
        } else {
            return 3;
        }
        if (M2C_FIELD(work, s32 *, 0x64) > 0) {
            M2C_FIELD(work, s32 *, 0x64)--;
        }
        return 1;
    }
    return 2;
}
