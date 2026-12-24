#include "common.h"
#include "m2c_macros.h"

void func_00169628(s32);
s32 func_001BCD90(void);
void func_00167D88(void *);
void func_00137D28(s32, s128, s32, f32);
s128 func_001B79C0(s32);
s32 func_0013DB00(s32, s32);
void func_0017CA68(s32, s32);
void func_00137D98(s32);
s32 func_00137DE8(s32);

void func_00165C18(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, s32 *, 0);
    s32 t;
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00169628(arg1);
        if (func_001BCD90() == 0 || func_001BCD90() == 3) {
            if (M2C_FIELD(arg1, s32 *, 0xB34) < 0) func_00167D88((void *) arg1);
            t = M2C_FIELD(arg1, s32 *, 0xB2C);
            M2C_FIELD(arg1, s32 *, 0xC) = t;
            M2C_FIELD(arg1, s32 *, 0xB2C) = M2C_FIELD(arg1, s32 *, 0x78);
            if (t != 0) {
                func_00137D28(o, M2C_FIELD(arg1, s128 *, 0xE0), -1, M2C_FIELD(arg1, f32 *, 0x2F0));
                func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
                M2C_FIELD(arg1, s32 *, 8)++;
            } else {
                if (--M2C_FIELD(arg1, s32 *, 0xB34) < 0) M2C_FIELD(arg1, s32 *, 0xB30) = 5;
        else M2C_FIELD(arg1, s32 *, 0xB30) = func_0013DB00(o, arg1 + 0xC20);
                func_0017CA68(arg1 + 4, 2);
            }
        }
        break;
    case 1:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) func_00137D98(o);
        if (func_00137DE8(o) == 0) M2C_FIELD(arg1, s32 *, 8)++;
        return;
    case 2:
        if (--M2C_FIELD(arg1, s32 *, 0xB34) < 0) M2C_FIELD(arg1, s32 *, 0xB30) = 5;
        else M2C_FIELD(arg1, s32 *, 0xB30) = func_0013DB00(o, arg1 + 0xC20);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 3:
        func_0017CA68(arg1 + 4, 2);
        break;
    }
}
