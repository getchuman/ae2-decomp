#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinProcMcCommand(s32, s128, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
void WinSetGroupName(s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
Pair64 WinCreate(s32, s128, s128);

extern M2C_UNK D_005149D0[];
extern M2C_UNK D_005149E0[];
extern M2C_UNK D_005149F0[];
extern M2C_UNK D_00514A00[];

static inline Pair64 new_node(s32 f, Pair64 x, Pair64 y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}
Pair64 func_00218DB8(s128 arg1) {
    Pair64 c_0;
    VecUnion v_10;

    v_10.v = arg1;
    c_0 = new_node((s32) WinProcMcCommand, M2C_FIELD((void *)D_005149D0, Pair64 *, 0x0), M2C_FIELD((void *)D_005149E0, Pair64 *, 0x0));
    WinSetRegularDrawKick((s32) &c_0, 0, 0);
    WinSetGroupName((s32) &c_0, M2C_FIELD((void *)D_005149F0, s128 *, 0));
    WinPostMsg((s32) &c_0, M2C_FIELD((void *)D_00514A00, s128 *, 0), 6, arg1);
    return c_0;
}
