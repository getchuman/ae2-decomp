#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019BB00(void);
s128 func_00299108(s32, s32, s128);
extern M2C_UNK D_004D4220[];

s128 func_00299098(s32 arg0, s32 arg1) {
    if (func_0019BB00() != 3) {
        return 0;
    }
    return func_00299108((s32) (void *)D_004D4220, arg0, vec_words(arg1, 0, 0, 0));
}
