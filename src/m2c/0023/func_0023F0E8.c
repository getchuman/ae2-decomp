#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s32 func_00223EF0(s32);
void func_00241D68(s32);
extern s8 D_003B216C[];

void func_0023F0E8(s32 arg0) {
    s32 r;
    s32 last = (D_003B216C[0] != 0) ? 2 : 1;
    s32 old = M2C_FIELD(arg0, s32 *, 0x94);
    func_00241D68(arg0);
    r = func_00223EF0(0);
    switch (r) {
    case -1: M2C_FIELD(arg0, s32 *, 0x94) -= 1; break;
    case 1: M2C_FIELD(arg0, s32 *, 0x94) += 1; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) < 0) M2C_FIELD(arg0, s32 *, 0x94) = 0;
    if (last < M2C_FIELD(arg0, s32 *, 0x94)) M2C_FIELD(arg0, s32 *, 0x94) = last;
    if (M2C_FIELD(arg0, s32 *, 0x94) != old) {
        func_001B79C0(0);
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
