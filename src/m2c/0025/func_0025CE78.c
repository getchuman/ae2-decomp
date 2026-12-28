#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249F10(s32);
void WinCreate(s32, s32, s128, s128);
s32 WinProcEditor();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_0051BA40;
extern Handle D_005D1410[];
extern Handle D_0051BA20[];
extern Handle D_0051BA30[];

void func_0025CE78(void) {
    HandleBits x, y;
    if (func_00249F10((s32) D_005D1410) == 0) {
    x.h = D_0051BA20[0];
    y.h = D_0051BA30[0];
    WinCreate((s32) D_005D1410, (s32) WinProcEditor, x.v, y.v);
    WinSetRegularDrawKick((s32) D_005D1410, 0, 0);
    WinSetGroupName((s32) D_005D1410, D_0051BA40);
    }
}
