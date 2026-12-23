#include "common.h"
#include "m2c_macros.h"

u32 func_001CC9F0(s32, s32, s32);
s16 func_001CCEE0(void);
extern M2C_UNK D_003ED470[];

void func_001CA2C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    void *base_D_003ED470 = D_003ED470;
    value1 = M2C_FIELD(base_D_003ED470, s32 *, 0x28);
    if ((value1) == 0) {
        return;
    }
    if (!(3U <= ((M2C_FIELD(base_D_003ED470, s32 *, 0x2C)) - 4))) {
        func_001CCEE0();
    } else {
        if (9 == (M2C_FIELD(base_D_003ED470, s32 *, 0x2C))) {
            func_001CC9F0(arg0, arg1, arg2);
        }
    }
}
