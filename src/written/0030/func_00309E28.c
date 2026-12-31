#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s128 name_from_text(u8 *);
void func_00238468(s32 *, s128);
void window_close(s32 *);
void mes_read_dvt(s32 *, s128);
s32 window_exists(s32 *);
void WinSetPriority(s32 *, s32);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32 *, s32);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
s32 sprintf(u8 *, s32 *, ...);
extern s32 D_00523848[], D_005237F0[], D_005E0DA0[];
extern s128 D_00523860[];
extern s32 D_00534618, D_00536700;

s32 func_00309E28(s32 arg0, s32 arg1) {
    s32 number = M2C_FIELD(arg0, s32 *, 0xA68);
    s32 timer;
    s32 view;

    switch (M2C_FIELD(arg0, s32 *, 0x2E4)) {
    case 0: {
        u8 name[0x10];

        M2C_FIELD(arg0, f32 *, 0xEA4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xEA0) = 1.0f;
        view = arg0 + 0xDE0;
        sprintf(name, D_00523848, number, arg1);
        M2C_FIELD(arg0, s128 *, 0xE80) = name_from_text(name);
        func_00334BD8(view, D_00534618);
        func_00334C00(view, D_005237F0, 1);
        func_00334C50(view, M2C_FIELD(arg0, s128 *, 0xE80));
        M2C_FIELD(arg0, s32 *, 0xE70) = 1;
        M2C_FIELD(arg0, s32 *, 0x2E4) = 1;
        break;
    }
    case 1:
        if (func_00334EC8(arg0 + 0xDE0) == 1) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 2;
            return 1;
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xEA0) *= 0.6f;
        if (M2C_FIELD(arg0, f32 *, 0xEA0) <= 0.005f) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 3;
        }
#ifndef VERSION_SCPS_15025
        D_00536700 = FRAMES(0x1E);
#endif
        return 1;
    case 3:
#ifndef VERSION_SCPS_15025
        timer = D_00536700;
#endif
        M2C_FIELD(arg0, f32 *, 0xEA0) *= 0.6f;
#ifndef VERSION_SCPS_15025
        if (timer != 0 && (D_00536700 = timer - 1) == 0) {
            func_00238468(D_005E0DA0, M2C_FIELD(arg0, s128 *, 0xE80));
            mes_read_dvt(D_005E0DA0, D_00523860[0]);
            WinSetPriority(D_005E0DA0, 0x6F);
        }
#endif
        return 1;
    case 4:
        M2C_FIELD(arg0, f32 *, 0xEA4) += (1.0f - M2C_FIELD(arg0, f32 *, 0xEA4)) * 0.40000004f;
        if (M2C_FIELD(arg0, f32 *, 0xEA4) >= 0.995f) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 5;
        }
#ifndef VERSION_SCPS_15025
        if (D_00536700 == 0 && window_exists(D_005E0DA0) != 0) {
            window_close(D_005E0DA0);
        }
#endif
        return 1;
    case 5:
        return 1;
    }
    return 0;
}
