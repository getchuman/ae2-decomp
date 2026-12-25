#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
s32 func_00138F50(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_00158BA8(s32);
void func_00158C70(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_00281290(s128, s128);
extern s128 D_004F1470[];
extern s128 D_004F1480[];

void func_001581C8(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 other = func_001DA910(M2C_FIELD(arg1, s32 *, 0x3FC), 0);
    s32 off;

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00158BA8(arg1);
        func_0013CFE0(who);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3D8));
        func_00281290(D_004F1470[0], func_00138B18(who, D_004F1480[0]));
        M2C_FIELD(who, s32 *, 0x74) = 0;
        M2C_FIELD(who, s32 *, 0x94) = 0;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        func_0013D1E8(who, M2C_FIELD(arg1, s128 *, 0x120), M2C_FIELD(arg1, s32 *, 0x5C), 0xA);
        if (func_00138F50(who) != 0) {
            off = random_below(2) != 0 ? 0x360 : 0x364;
            func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
        } else {
            off = random_below(2) != 0 ? 0x374 : random_below(2) != 0 ? 0x378 : 0x37C;
            func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        if (func_0013D290(who) == 0 && func_00137DE8(who) == 0) {
            if (func_00138ED0(who) <= 0) {
                func_0017CA68(arg1 + 4, 0xA);
                func_0017CA68(other + 4, 0xA);
            } else {
                if (M2C_FIELD(other, s32 *, 0x644) != 0) {
                    M2C_FIELD(other, s32 *, 0xC) = 0;
                }
                func_00158C70(arg1);
                func_0017CA68(arg1 + 4, 1);
            }
        }
        break;
    }
}
