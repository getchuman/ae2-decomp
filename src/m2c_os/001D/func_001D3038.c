#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
M2C_UNK func_001CE940();
extern s32 D_0053479C;
extern void *D_005364F0;

void func_001D3038(void) {
    func_001CE940(M2C_FIELD(D_005364F0, s32 *, 0));
    func_001CE940(M2C_FIELD(D_005364F0, s32 *, 0x1B020));
    func_001A3BC0(D_005364F0, D_0053479C);
    D_005364F0 = NULL;
}
