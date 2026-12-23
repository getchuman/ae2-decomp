#include "common.h"
#include "m2c_macros.h"
s32 func_0039CF30(s32);
void func_0039CFA0(void);



s32 func_003A4A60(void) {
    s32 var_v0;

    var_v0 = 0;
    if (!(func_0039CF30(4) & 0x40000)) {
        return var_v0;
    }
    func_0039CFA0();
    var_v0 = 1;
    return var_v0;
}
