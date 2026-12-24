#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_0051E4D0;
s32 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002C3C30(void);

void func_00288390(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    switch (arg3) {
    case 0:
        return;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x318) == 0) {
            M2C_FIELD(arg0, s32 *, 0x318) = 5;
            if (arg4 >= 0) {
                func_001B79C0(arg4);
            }
            func_002C3C30();
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x318) == 0) {
            M2C_FIELD(arg0, s32 *, 0x318) = 0x16;
            func_002812C0(D_0051E4D0, arg1, arg2, 1.2f);
            if (arg4 >= 0) {
                func_001B79C0(0x1C5);
            }
            func_002C3C30();
        }
        break;
    }
}
