#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void WinProcCommonSprite(s32, s128, s32, s128);
s32 WinGetLocalMem(s32);
s32 WinPostMsg(s32, s128, s32, s128);
void WinSetGroupName(s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
Pair64 WinCreate(s32, s128, s128);

extern M2C_UNK D_00518270[];
extern M2C_UNK D_00518280[];
extern M2C_UNK D_00518290[];

static inline Pair64 new_node(s32 f, Pair64 x, Pair64 y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}
Pair64 func_0022CC88(s128 arg1, s128 arg2, s128 arg3) {
    Pair64 c_0;
    void *temp_v0;

    c_0 = new_node((s32) WinProcCommonSprite, M2C_FIELD((void *)D_00518270, Pair64 *, 0x0), M2C_FIELD((void *)D_00518280, Pair64 *, 0x0));
    WinSetRegularDrawKick((s32) &c_0, 0, 0);
    temp_v0 = WinGetLocalMem((s32) &c_0);
    M2C_FIELD(temp_v0, s128 *, 0x40) = arg1;
    M2C_FIELD(temp_v0, s128 *, 0x50) = arg2;
    WinSetGroupName((s32) &c_0, arg2);
    WinPostMsg((s32) &c_0, M2C_FIELD((void *)D_00518290, s128 *, 0), 6, 0);
    return c_0;
}
