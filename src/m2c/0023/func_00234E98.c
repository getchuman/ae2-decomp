#include "common.h"
#include "m2c_macros.h"

void func_001AE568(s32);
void func_00221FD8(s32);
void func_002326F8(s32);
void func_00233400(s32);
void func_00234B40(s32);
void func_00235128(s32);

void func_00234E98(s32 arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x22A0) == 0) {
        func_00234B40(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x26D4) == 0x9A) {
            func_001AE568(0);
            func_001AE568(1);
        } else {
            func_00233400(arg0);
        }
    } else {
        func_00221FD8(0);
        if (M2C_FIELD(arg0, u16 *, 0x22A2) == 0) {
            func_00235128(arg0);
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x2288) != 1) {
        return;
    }
    func_00221FD8(0);
    func_002326F8(arg0);
}
