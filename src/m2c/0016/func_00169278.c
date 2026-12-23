#include "common.h"
#include "m2c_macros.h"

s32 func_00138E40(s32, s128);
s128 func_00169420(s32, s128, s32, s32);
s128 func_0017C778(void);
extern M2C_UNK D_003B3330[];
extern s128 D_004F4010[];

s128 func_00169278(void *arg0) {
    s32 temp_s1;

    temp_s1 = func_00138E40(M2C_FIELD(arg0, s32 *, 0), D_004F4010[0]);
    if ((M2C_FIELD(arg0, s32 *, 0xC08) != 0) && (M2C_FIELD(arg0, s32 *, 4) < 4)) {
        return func_00169420(temp_s1, func_0017C778(), (s32) (void *)D_003B3330, 8);
    }
    return 0;
}
