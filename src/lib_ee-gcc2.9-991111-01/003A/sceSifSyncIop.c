#include "common.h"
#include "m2c_macros.h"
s32 sceSifGetReg(s32);
void func_0039CFA0(void);



s32 sceSifSyncIop(void) {
    s32 var_v0;

    var_v0 = 0;
    if (!(sceSifGetReg(4) & 0x40000)) {
        return var_v0;
    }
    func_0039CFA0();
    var_v0 = 1;
    return var_v0;
}
