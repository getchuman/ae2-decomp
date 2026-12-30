#include "common.h"
#include "mmi.h"
#include "handle.h"

void WinPostMsg(s32, s128, s32, s128);
extern s128 D_00514140[];
extern s128 D_00514150[];
Handle WinCreate(s32, s128, s128);
void WinProcScore(s32);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern Handle D_00514120[];
extern Handle D_00514130[];

Handle func_00216718(s32 arg1, s32 arg2, s32 unused) {
    Handle h;
    HandleBits x, y;
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 >= 100) {
        arg1 = 100;
    }
    x.h = D_00514120[0];
    y.h = D_00514130[0];
    h = WinCreate((s32) WinProcScore, x.v, y.v);
    WinSetRegularDrawKick((s32) &h, 0, 0);
    WinSetGroupName((s32) &h, D_00514140[0]);
    WinPostMsg((s32) &h, D_00514150[0], 6, vec_words(arg1, arg2, 0, 0));
    return h;
}
