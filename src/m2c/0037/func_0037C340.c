#include "common.h"
#include "m2c_macros.h"

s32 func_00378A58(void);
s32 func_0039FCD0(s32);
extern M2C_UNK D_006144C0[];

s32 func_0037C340(void) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(func_00378A58(), s32 *, 0x44) != 0) {
        var_v0 = func_0039FCD0((s32) (void *)D_006144C0);
    }
    return var_v0;
}
