#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcMechaInfo();
void WinSetRegularDrawKick(s32, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
void mecha_info_send_small(void);
extern s128 D_0051A1A0;
extern u16 D_005355CC;
extern Handle D_0048CC70[];
extern Handle D_0051A180[];
extern Handle D_0051A190[];

void mecha_info_make(void) {
    if (D_005355CC == 0) {
        HandleBits x, y;
        D_005355CC = 1;
        x.h = D_0051A180[0];
        y.h = D_0051A190[0];
        WinCreate((s32) D_0048CC70, (s32) WinProcMechaInfo, x.v, y.v);
        WinSetRegularDrawKick((s32) D_0048CC70, 0, 0);
    }
    WinPostMsg((s32) D_0048CC70, D_0051A1A0, 6, 0);
    mecha_info_send_small();
}
