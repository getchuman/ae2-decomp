#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_005DFAC0[];
extern s128 D_005DFAD0[];
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);

void func_002A4DA8(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10CC) > 0) {
        s128 from, to, a, b;

        M2C_FIELD(arg0, s32 *, 0x10CC)--;
        from = func_0026FB20(-1);
        to = func_0026FB60(-1);
        a = vec_add(from, vec_with_length(vec_sub(to, from), 10.0f));
        b = vec_normalize(vec_sub(from, to));
        D_005DFAC0[0] = a;
        D_005DFAD0[0] = b;
    }
}
