#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535F18[2];
extern s32 D_0053673C;
extern s32 D_00536740;
extern s32 D_00536748;
extern s32 D_0053674C;
s32 func_0034A5C8(void);

s32 func_0034A4C8(void) {
    D_0053674C = func_0034A5C8();
    D_0053673C = (D_0053673C + 1) & 1;
    D_00536748 = 0;
    D_00536740 = D_00535F18[D_0053673C];
    return D_0053673C;
}
