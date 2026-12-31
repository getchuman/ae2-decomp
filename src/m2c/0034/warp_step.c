#include "common.h"
#include "m2c_macros.h"

void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, void *);
void func_0033B558(s32, s32);
s8 func_0033BA90(s32, s32);
void func_0033BE20(s32, s32);
void func_0033C378(s32, s32, s32);
s32 func_00340A30(s32, s32, s32);
void func_00341010(s32, s32);
void func_003412D8(s32, s32);
void func_003419F8(s32, s32);

s128 warp_step(s32 arg0, s32 arg1, s128 arg2) {
    s32 value3;
    s32 value1;
    if (0 != (M2C_FIELD(arg1, s32 *, 0x2E4))) {
        stage_object_step(arg0, arg1, 0);
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
            func_00341010(arg0, arg1);
        }
        value3 = M2C_FIELD(arg1, s32 *, 0x2BC);
        if (8 & value3) {
            func_003419F8(arg0, arg1);
        }
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 6) {
            func_003412D8(arg0, arg1);
            return 0;
        }
        return 0;
    }
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    if (1 & M2C_FIELD(arg1, s32 *, 0x2BC)) {
        func_00341010(arg0, arg1);
    }
    value1 = M2C_FIELD(arg1, s32 *, 0x2BC);
    if (8 & value1) {
        func_003419F8(arg0, arg1);
    }
    if (M2C_FIELD(arg1, u32 *, 0x2BC) & 6) {
        func_003412D8(arg0, arg1);
    }
    if (!(!(0x1E & func_0033BA90(arg0, arg1)))) {
        return 0;
    } else {
        func_0033BE20(arg0, arg1);
        func_0033C378(arg1, (s32) func_00340A30, arg1);
        if (M2C_FIELD(arg1, s32 *, 0x2E4) == 0) {
            M2C_FIELD(arg1, s32 *, 0x2E4) = 1;
        }
        return 0;
    }
}
