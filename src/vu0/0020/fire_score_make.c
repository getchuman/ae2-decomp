#include "common.h"
#include "mmi.h"
#include "handle.h"

s32 WinGetLocalMem(Handle);
extern s128 D_00513750[];
Handle WinCreate(s32, s128, s128);
void WinProcFireScore(s32);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
typedef struct { s64 w[8]; } Mat8;
typedef struct { u8 p[0x10]; VecUnion v; Mat8 m; s32 k; } No;
extern Handle D_00513730[];
extern Handle D_00513740[];

Handle fire_score_make(s32 arg1, Mat8 *arg2) {
    Handle h;
    HandleBits x, y;
    No *n;
    x.h = D_00513730[0];
    y.h = D_00513740[0];
    h = WinCreate((s32) WinProcFireScore, x.v, y.v);
    WinSetRegularDrawKick((s32) &h, 0, 0);
    WinSetGroupName((s32) &h, D_00513750[0]);
    n = (No *) WinGetLocalMem(h);
    n->m = *arg2;
    n->v.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    n->k = arg1;
    return h;
}
