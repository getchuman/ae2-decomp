#include "common.h"

s32 func_002C3218(void);
s32 func_002C3578(void);
extern s32 D_003E066C[];

s32 func_00339FC0(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_002C3218();
    if ((temp_v0 == 0x28) || (temp_v0 == 0x2D) || (D_003E066C[0] == 0) || (var_v0 = func_002C3578(), (var_v0 != 0))) {
        var_v0 = 1;
    }
    return var_v0;
}
