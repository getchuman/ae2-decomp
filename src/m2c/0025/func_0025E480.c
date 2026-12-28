#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern Handle D_0051BB40;
extern Handle D_0051BB50;
extern s128 D_0051BB60[];
Handle WinCreate(s32, s128, s128);
void WinProcEne(s32, s128, s32, s128);
void WinSetRegularDrawKick(Handle *, s32, s128);
void WinSetGroupName(Handle *, s128);
s32 WinGetLocalMem(Handle *);
static inline Handle new_node(s32 f, Handle x, Handle y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}
Handle func_0025E480(s32 arg1) {
    Handle h = new_node((s32) WinProcEne, D_0051BB40, D_0051BB50);

    WinSetRegularDrawKick(&h, 0, 0);
    WinSetGroupName(&h, D_0051BB60[0]);
    M2C_FIELD(WinGetLocalMem(&h), s32 *, 0x14) = arg1;
    return h;
}
