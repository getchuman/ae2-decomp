#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137CD0(s32, s128, s32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
s32 func_0017D190(s32, s32);
s32 func_0017FF10(s128, s32);
s32 func_002C3218(void);
extern M2C_UNK D_003B2E30[];
extern M2C_UNK D_005343F0;
s128 func_0017C778(void);
s32 func_001395D8(s32, s128, f32);

void func_0015B8D8(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    if (func_0013D1E0(who) != 0) {
        func_0017CA68(arg1 + 4, 0xF);
        return;
    }
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (func_0017D190(2, (s32) &D_005343F0) != 0) {
            M2C_FIELD(arg1, f32 *, 0x6FC) = -1.0f;
        } else {
            M2C_FIELD(arg1, f32 *, 0x6FC) = 1.0f;
        }
        M2C_FIELD(arg1, s32 *, 0x6F8) = func_0017D190(5, (s32) D_003B2E30) + 1;
        M2C_FIELD(arg1, s128 *, 0x770) = func_0017C778();
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (M2C_FIELD(arg1, f32 *, 0x6FC) < 0.0f) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x210), 1);
        } else {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x220), 1);
        }
        func_001395D8(who, M2C_FIELD(arg1, s128 *, 0x770), M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg1, f32 *, 0x6FC));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        if (func_002C3218() != 0) {
            func_00137D80(who);
            M2C_FIELD(arg1, s32 *, 8)++;
        } else if (func_00137DE8(who) == 0) {
            if (--M2C_FIELD(arg1, s32 *, 0x6F8) > 0) {
                M2C_FIELD(arg1, s32 *, 8) = 1;
            } else {
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        } else {
            func_001395D8(who, M2C_FIELD(arg1, s128 *, 0x770), M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg1, f32 *, 0x6FC));
            if (func_0017FF10(func_001383B8(who), 2) == 0) {
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 3:
        func_0017CA68(arg1 + 4, 1);
        break;
    }
}
