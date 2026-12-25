#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 func_00137E30(s32, s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0014DB20(s32, s32, s32);
void func_0017CA68(s32, s32);
void func_0017F720(void);
void func_002C3A20(s32);
static inline s32 tick(s32 *count) {
    return (*count)++;
}

void func_0014CE40(s32 arg0) {
    s32 model = M2C_FIELD(arg0, s32 *, 0);
    s32 time, later;

    switch (M2C_FIELD(arg0, s32 *, 8)) {
    case 0:
        func_00137CF8(model, M2C_FIELD(arg0, s128 *, 0x2E0), -1, 0xA);
        func_00137AE0(model, M2C_FIELD(arg0, s32 *, 0x3C4));
        M2C_FIELD(arg0, s32 *, 8) = random_below(3) + 1;
        func_0013B4C0(model, 3);
        func_0013B5E8(model, M2C_FIELD(arg0, f32 *, 0x40));
        func_0013B5F0(model, M2C_FIELD(arg0, f32 *, 0x44));
        M2C_FIELD(arg0, s32 *, 0x610) = 0;
        M2C_FIELD(arg0, s32 *, 0x61C) = 0;
        func_0017F720();
        break;
    case 1:
        time = M2C_FIELD(arg0, s32 *, 0xC);
        if (time == 0 || time == 0x14 || time == 0x28) {
            func_0014DB20(arg0, 0, time / 20);
        }
        if (tick((s32 *) (arg0 + 0xC)) > 0x28) {
            M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 8) = 4;
        }
        break;
    case 2:
        func_0014DB20(arg0, 1, 1);
        M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xA8);
        M2C_FIELD(arg0, s32 *, 8) = 4;
        break;
    case 3:
        later = M2C_FIELD(arg0, s32 *, 0xC);
        if (later == 0 || later == 0x3C || later == 0x78 || later == 0xB4) {
            func_0014DB20(arg0, 2, random_below(2));
        }
        if (tick((s32 *) (arg0 + 0xC)) > 0xC8) {
            M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xAC);
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 4:
        func_002C3A20(0);
        if (func_00137E30(model, 0xC8) != 0) {
            func_0013B4C0(model, 1);
            M2C_FIELD(arg0, s32 *, 0x610) = 1;
            M2C_FIELD(arg0, f32 *, 0x614) = M2C_FIELD(arg0, f32 *, 0x48);
            M2C_FIELD(arg0, f32 *, 0x618) = M2C_FIELD(arg0, f32 *, 0x4C);
        }
        if (func_00137E30(model, 0xDC) != 0) {
            func_00137D80(model);
        }
        if (--M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x610) = 1;
        M2C_FIELD(arg0, f32 *, 0x614) = M2C_FIELD(arg0, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0x618) = M2C_FIELD(arg0, f32 *, 0x1C);
        func_0017CA68(arg0 + 4, 0xD);
        break;
    }
}
