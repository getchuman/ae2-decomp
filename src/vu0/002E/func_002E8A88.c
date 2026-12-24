#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0031EE88(void);
void func_002E8F10(s32, s32);
f32 func_002D88B0(void);
f32 func_00336210(f32);
f32 func_00336268(s32);
s32 func_00317E98(void);
s32 func_00317DC0(void);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
f32 func_001A2C40(f32);
s32 func_002E8D28();
typedef struct { s32 now; u8 h[0x2C]; f32 f30; u8 h2[0x5C]; } Pad;
extern Pad D_003E01C0[];
extern s32 D_00535A80, D_00535C38;

void func_002E8A88(s32 arg0, s32 arg1, s32 arg2) {
    f32 turn;
    f32 other;
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0) return;
    if (func_0031EE88() != 0) return;
    if ((M2C_FIELD(arg1, s32 *, 0x34) & 0x42000000) == 0) {
        if (D_003E01C0[arg0].now & 0x800) M2C_FIELD(arg1, s32 *, 0x34) |= 0x10000;
        else M2C_FIELD(arg1, s32 *, 0x34) &= ~0x10000;
    }
    if (M2C_FIELD(arg1, s32 *, 0x34) & 2) return;
    if (D_003E01C0[arg0].f30 == 0.0f) {
        M2C_FIELD(arg2, f32 *, 0xC4) = 0.0f;
        func_002E8F10(arg1, arg2);
        return;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x34) & 3) == 1) {
        turn = func_002D88B0();
        M2C_FIELD(arg2, f32 *, 0xDC) = func_00336210(turn + func_00336268(arg0));
    } else if ((M2C_FIELD(D_00535C38, s32 *, 0x34) != M2C_FIELD(arg1, s32 *, 8) && M2C_FIELD(D_00535C38, s32 *, 0x34) >= 0) || func_00317E98() != 0 || func_00317DC0() != 0) {
        turn = func_002D88B0();
        M2C_FIELD(arg2, f32 *, 0xDC) = func_00336210(turn + func_00336268(arg0));
    } else if (func_0031B928(-1, M2C_FIELD(arg1, s32 *, 0x44)) > 5.0f) {
        turn = func_002D88B0();
        turn = func_00336210(turn + func_00336268(arg0));
        other = func_0031B9D8(-1, M2C_FIELD(arg1, s32 *, 0x44));
        turn = func_00336210(turn - other);
        if (turn > 1.5707963f && turn <= 4.7123888f) M2C_FIELD(arg2, f32 *, 0xDC) = func_00336210(other + 3.1415926f);
        else M2C_FIELD(arg2, f32 *, 0xDC) = other;
    }
    M2C_FIELD(arg2, s128 *, 0x60) = vec_set(-func_001A2C40(M2C_FIELD(arg2, f32 *, 0xDC) - 1.5707963f), 0.0f, func_001A2C40(M2C_FIELD(arg2, f32 *, 0xDC)), 1.0f);
    func_002E8D28(arg1, arg2);
}
