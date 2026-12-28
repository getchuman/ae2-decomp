#include "common.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void WinPostMsg(s32, s128, s32, s128);
extern s128 D_00514140[];
extern s128 D_00514150[];
H2 WinCreate(s32, s128, s128);
void WinProcScore(s32);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern H2 D_00514120[];
extern H2 D_00514130[];

H2 func_00216718(s32 arg1, s32 arg2, s32 unused) {
    H2 h;
    HU x, y;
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
