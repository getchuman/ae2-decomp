#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
void func_0014DC78(s32);
void func_0014F3D8(s32);
void func_0017CA68(s32, s32);

void func_0014D120(s32 arg0) {
    s32 count;
    s32 who;
    s32 index;
    u32 state;
    s32 entry;

    state = M2C_FIELD(arg0, u32 *, 8);
    who = M2C_FIELD(arg0, s32 *, 0);
    switch (state) {
    case 0:
        func_00137CD0(who, M2C_FIELD(arg0, s128 *, 0x300), 1);
        M2C_FIELD(arg0, f32 *, 0x614) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x618) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
        func_00137AE0(who, M2C_FIELD(arg0, s32 *, 0x41C));
        M2C_FIELD(arg0, u32 *, 8)++;
        return;
    case 1:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg0, s128 *, 0x310), -1);
            func_00137B50(who, M2C_FIELD(arg0, s32 *, 0x448), 0, 100.0f);
            M2C_FIELD(arg0, u32 *, 8)++;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
            M2C_FIELD(arg0, s32 *, 0x7D0) = 1;
            return;
        }
    default:
        return;
    case 2:
        func_0014F3D8(arg0);
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg0, s128 *, 0x310), -1);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x28) {
            if (M2C_FIELD(arg0, s32 *, 0x4CC) < 7) {
                func_00137D50(who, M2C_FIELD(arg0, s128 *, 0x300), 1, 0xA, 1.6f);
            }
        }
        if (--M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
            index = M2C_FIELD(arg0, s32 *, 0x4CC);
            entry = M2C_FIELD(arg0, s32 *, 0x4C8) + (index * 8);
            count = M2C_FIELD(entry, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) (index + 1);
            M2C_FIELD(arg0, s32 *, 0x4D0) = count;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(entry, s32 *, 4) + (M2C_FIELD(entry, s32 *, 0) * 0x10));
            if (count == 0) {
                func_00137C10(who);
                M2C_FIELD(arg0, u32 *, 8)++;
                return;
            }
            func_00137AE0(who, M2C_FIELD(arg0, s32 *, 0x3C0));
        }
        if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0xF) && (M2C_FIELD(arg0, s32 *, 0x4D0) > 0)) {
            func_0014DC78(arg0);
            M2C_FIELD(arg0, s32 *, 0x4D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x4D0) - 1);
            return;
        }
        break;
    case 3:
        func_00137CD0(who, M2C_FIELD(arg0, s128 *, 0x320), 1);
        M2C_FIELD(arg0, s32 *, 0x7D0) = 0;
        M2C_FIELD(arg0, u32 *, 8)++;
        return;
    case 4:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg0, f32 *, 0x614) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x618) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            func_0017CA68(arg0 + 4, 0xD);
        }
        break;
    }
}
