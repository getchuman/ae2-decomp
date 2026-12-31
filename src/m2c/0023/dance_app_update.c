#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void pad_stop_vibration(s32);
void func_00221FD8(s32);
void func_002326F8(s32);
void func_00233400(s32);
void func_00234B40(s32);
void func_00235128(s32);

void dance_app_update(s32 arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x22A0) == 0) {
        func_00234B40(arg0);
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D4, 0x26C0)) == 0x9A) {
            pad_stop_vibration(0);
            pad_stop_vibration(1);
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
