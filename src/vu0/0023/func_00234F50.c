#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

void func_002344A0(s32);
void func_002325E8(s32);
void func_0022D108(s32);
s32 sprintf(s32, s32, s32);
void func_002331B0(s32, s32);
Handle window_none(void);
s32 func_002233D0(void);
void WinCreate(s32, s32, s128, s128);
s32 WinProcDanceApp(Handle *, s128, s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
void func_00234A00(s32);
extern s128 D_00518CD0;
extern s8 D_005354E8[];
extern Handle D_00518CB0[];
extern Handle D_00518CC0[];

void func_00234F50(s32 arg0) {
    Handle h;
    f32 zero;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x63;
    M2C_FIELD(arg0, s64 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s128 *, 0x26B0) = vec_unit_w();
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
    zero = 0.0f;
#else
    zero = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, s128 *, 0x26C0) = color_set(128.0f, 128.0f, 128.0f, zero);
    M2C_FIELD(arg0, f32 *, 0x26D0) = zero;
#endif
    func_002344A0(arg0 + 0x100);
    M2C_FIELD(arg0, f32 *, 0x60) = 489.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = zero;
    M2C_FIELD(arg0, f32 *, 0x6C) = -999.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = -999.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 120.0f;
    func_002325E8(arg0);
    M2C_FIELD(arg0, s32 *, 0x78) = 0x80E0E0E0;
    func_0022D108(1);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s16 *, 0x2180) = 0;
    sprintf(arg0 + 0x2182, (s32) D_005354E8, 0);
    func_002331B0(arg0, 0);
    M2C_FIELD(arg0, f32 *, 0x2284) = 1.0f;
    M2C_FIELD(arg0, s16 *, 0x2288) = 0;
    M2C_FIELD(arg0, s16 *, 0x22A0) = 0;
    M2C_FIELD(arg0, s16 *, 0x22A2) = 0;
    M2C_FIELD(arg0, s16 *, 0x22A4) = 0;
    M2C_FIELD(arg0, s16 *, 0x22A6) = 0;
    M2C_FIELD(arg0, s16 *, 0x22A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x22AA) = 0;
    h = window_none();
    copy_handle((s32 *) (arg0 + US_ONLY(0x2780, 0x2770)), &h);
    if (func_002233D0() == 1) {
        Handle g;
        HandleBits x, y;
        x.h = D_00518CB0[0];
        y.h = D_00518CC0[0];
        WinCreate((s32) &g, (s32) WinProcDanceApp, x.v, y.v);
        WinSetRegularDrawKick((s32) &g, 0, 0);
        WinSetGroupName((s32) &g, D_00518CD0);
    }
    func_00234A00(arg0);
}
