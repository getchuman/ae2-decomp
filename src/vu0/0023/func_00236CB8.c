#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
void *pad_data(s32);
#ifdef VERSION_SCPS_15025
s32 func_00194370(s128, s32, f32, f32);
s32 func_00194770(s128);
s32 func_00194798(s128);
void func_JP_00233548(s32);
#endif
void func_00235D00(s32);
void func_00236858(s32);
void func_00236B48(s32);
void func_00236C40(s32);
void func_00236C48(s32, s128);
void func_00236CB0(s32);
void func_00237198(s32);
void func_00239458(s32);
s32 WinPostMsg(s32, s128, s32, s128);
s128 window_inner_rect(s32);
extern s128 D_00518F90[], D_00518FA0[];

void func_00236CB8(s32 arg0) {
    s32 item;
    s32 kind;
    VecUnion at;

    if (!(D_003B20A0.pause & 0x8000)) {
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        M2C_FIELD(arg0, f32 *, 0x50) += 1.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) < 10) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0x9C) + (M2C_FIELD(arg0, f32 *, 0xA0) - M2C_FIELD(arg0, f32 *, 0x9C)) * 0.022500024f;
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 10 && *(u16 *) (arg0 + 0x82) == 0) {
#ifdef VERSION_SCPS_15025
        s128 picture = M2C_FIELD(arg0, s128 *, 0x30);
        M2C_FIELD(arg0, s16 *, 0x82) = 1;
        M2C_FIELD(func_00194370(picture, arg0 + 0x10, 0.0f, 0.0f), f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x1A0);
        M2C_FIELD(arg0, s32 *, 0x94) = func_00194770(M2C_FIELD(arg0, s128 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x98) = func_00194798(M2C_FIELD(arg0, s128 *, 0x30));
#else
        func_00236C48(arg0, M2C_FIELD(arg0, s128 *, 0x30));
#endif
    }
    item = arg0 + 0x10;
    at.v = window_inner_rect(item);
    func_00236858(arg0);
    func_00236B48(arg0);
#ifdef VERSION_SCPS_15025
    func_JP_00233548(arg0);
#else
    func_00236C40(arg0);
#endif
    func_00237198(arg0);
    kind = *(u16 *) (arg0 + 0x112);
    if (kind == 1 && M2C_FIELD(pad_data(0), s32 *, 0x60) == kind) {
        WinPostMsg(item, D_00518F90[0], 5, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) != 0 && M2C_FIELD(arg0, s32 *, 0x114) < M2C_FIELD(arg0, s32 *, 0x4C)) {
        WinPostMsg(item, D_00518FA0[0], 5, 0);
    }
    func_00235D00(arg0);
    func_00239458(arg0);
#ifndef VERSION_SCPS_15025
    func_00236CB0(arg0);
#endif
}
