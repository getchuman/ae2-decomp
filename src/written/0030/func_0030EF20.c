#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002BE218(void);

extern M2C_UNK D_00523D00[];


void func_0030EF20(s32 arg0, s128 arg1, f32 fparg0) {
    if (func_002BE218() == 0) {
        return;
    }
    {
        f32 scale = fparg0 * (M2C_FIELD(arg0, f32 *, 0x3C8) * 0.05f);
        scale = float_min(scale, 1.5f);
        func_002812C0(M2C_FIELD((void *)D_00523D00, s128 *, 0), arg1, (s128) 0, scale);
    }
}
