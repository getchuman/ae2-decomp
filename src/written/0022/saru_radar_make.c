#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"

Handle WinCreate(s32, s128, s128);
s32 WinProcSaruRadar();
void WinSetRegularDrawKick(s32, s32, s128);
s32 sprintf(char *, const char *, ...);
s32 WinPostMsg(void *, s128, s32, s128);
extern s128 D_00518100;
extern s128 D_00518110;
extern s128 D_00518120;
extern s128 D_00518130;
extern s128 D_00518140;
extern s128 D_00518150;
extern u16 D_00535440;
extern char D_00517CA0[], D_00517CB0[], D_005180F0[];
extern Handle D_005C25C0;
extern Handle D_005180D0[];
extern Handle D_005180E0[];

void saru_radar_make(void *arg0, s32 arg1, void *unused0, f32 unused1) {
    VecUnion a, b, c, d;

    if (D_00535440 == 0) {
        HandleBits x, y;
        D_00535440 = 1;
        x.h = D_005180D0[0];
        y.h = D_005180E0[0];
        D_005C25C0 = WinCreate((s32) WinProcSaruRadar, x.v, y.v);
        WinSetRegularDrawKick((s32) &D_005C25C0, 0, 0);
    }
    c.v = 0;
    b.v = 0;
    a.v = 0;
    d.v = vec_words(0, 0, 0, 0);
    d.w[0] = (s32) arg0;
    sprintf((char *) &a, D_00517CA0, M2C_FIELD(arg0, s32 *, 0x40));
    sprintf((char *) &b, D_00517CB0, M2C_FIELD(arg0, s32 *, 0x40));
    sprintf((char *) &c, D_005180F0, M2C_FIELD(arg0, s32 *, 0x40));
    WinPostMsg(&D_005C25C0, D_00518100, 6, a.v);
    WinPostMsg(&D_005C25C0, D_00518110, 6, b.v);
    WinPostMsg(&D_005C25C0, D_00518120, 6, c.v);
    WinPostMsg(&D_005C25C0, D_00518130, 6, d.v);
    WinPostMsg(&D_005C25C0, D_00518140, 6, vec_words(arg1, 0, 0, 0));
    WinPostMsg(&D_005C25C0, D_00518150, 6, 0);
}
