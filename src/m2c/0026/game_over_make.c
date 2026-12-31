#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

void func_00246628(s32);
void mecha_info_send_dont_update(void);
void load_group_set(s32);
void pack_load_2(s128);
void scene_start(s32);
void WinCreate(s32, s32, s128, s128);
s32 WinProcGameOver();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_0051D280;
extern s128 D_0051D290;
extern s128 D_0051D2C0;
extern Handle D_0051D2A0[];
extern Handle D_0051D2B0[];

void game_over_make(void) {
    Handle t;
    HandleBits x, y;
    func_00246628(0);
    mecha_info_send_dont_update();
    load_group_set(0x10000000);
    pack_load_2(D_0051D280);
    scene_start(0x8006E);
    pack_load_2(D_0051D290);
    x.h = D_0051D2A0[0];
    y.h = D_0051D2B0[0];
    WinCreate((s32) &t, (s32) WinProcGameOver, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051D2C0);
}
