#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
void WinProcDance(s32, s128, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
void WinSetGroupName(s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
Pair64 WinCreate(s32, s128, s128);

extern M2C_UNK D_00513F50[];
extern M2C_UNK D_00513F60[];
extern M2C_UNK D_00513F70[];
extern M2C_UNK D_00513F80[];
extern M2C_UNK D_00554EB0[];

static inline Pair64 new_node(s32 f, Pair64 x, Pair64 y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}
void func_00214848(s32 arg0) {
    Pair64 c_0;
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_00554EB0;
    var_s1 = arg0;
    var_s0 = (void *)D_00554EB0;
    c_0 = new_node((s32) WinProcDance, M2C_FIELD((void *)D_00513F50, Pair64 *, 0x0), M2C_FIELD((void *)D_00513F60, Pair64 *, 0x0));
    copy_pair((void *)D_00554EB0, (s32) &c_0);
    WinSetRegularDrawKick((s32) &c_0, 0, 0);
    WinSetGroupName((s32) &c_0, M2C_FIELD((void *)D_00513F70, s128 *, 0));
    if (var_s1 == 1) {
        WinPostMsg((s32) &c_0, M2C_FIELD((void *)D_00513F80, s128 *, 0), 6, 0);
    }
}
