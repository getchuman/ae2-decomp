#include "common.h"
#include "m2c_macros.h"

s32 func_001DA978(s32);
void func_001DBA58(s32, s32, s64);
void stage_object_update(s32, s32, s32, s32);
s32 func_00339FC0(void);

s128 warp_update(s32 arg0, s32 obj, s128 unused) {
    s32 a;
    s32 b;

    if (M2C_FIELD(obj, s32 *, 0x2E4) == 0 && M2C_FIELD(obj, s32 *, 0x4AC) == 0 && (M2C_FIELD(obj, s32 *, 0x2BC) & 8) && M2C_FIELD(obj, s32 *, 0x4B0) == 2 && !(M2C_FIELD(obj, s32 *, 0x2C4) & 0x200)) {
        M2C_FIELD(obj, s32 *, 0x4B0) = 0;
        M2C_FIELD(obj, s32 *, 0x4B4) = -1;
    }
    M2C_FIELD(obj, s32 *, 0x4AC) = 0;
    if (M2C_FIELD(obj, s32 *, 0x2C4) & 2) {
        stage_object_update(arg0, obj, 0, 0);
        return 0;
    }
    a = 0x10;
    if (M2C_FIELD(obj, s32 *, 0x260) < 0) {
        a = 0;
    }
    if (func_00339FC0() == 0 || !(M2C_FIELD(obj, s32 *, 0x2BC) & 0x0B800000)) {
        a = (M2C_FIELD(obj, s32 *, 0x2B8) & 0x08000000) == 0 ? 0x31 : 0x14;
    }
    b = 0;
    if (M2C_FIELD(obj, s32 *, 0xC0)) {
        b = 0x10;
    }
    if (M2C_FIELD(obj, s32 *, 0x2BC) & 0x0B800000) {
        b |= 0x20;
    }
    stage_object_update(arg0, obj, a, b);
    if ((M2C_FIELD(obj, s32 *, 0x2BC) & 8) && M2C_FIELD(obj, s32 *, 0x3C0) != 0) {
        func_001DBA58(M2C_FIELD(obj, s32 *, 0x3C0), b, (u32) func_001DA978(arg0) | 0x200000000LL);
    }
    return 0;
}
