#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

void func_00199098(s32, s32, s32);
s32 func_001B79C0(s32);
s32 func_002919B0(s128, s128, s32, s32);

extern s32 D_003E0670[];
extern s128 D_00512A30;
typedef struct { u8 p0[0x14]; s32 f14; s32 f18; } T00554C20;
extern T00554C20 D_00554C20;

void func_00206D80(s32 arg0, s32 arg1, s128 arg2) {
    s32 first;
    s32 second;

    first = int_min(D_003E0670[0], D_00554C20.f18);
    second = int_min(D_003E0670[0] - first, D_00554C20.f14);
    if (first != 0) {
        func_00199098(1, -1, -first - second);
        M2C_FIELD(arg1, s32 *, 0x44) = (s32) (M2C_FIELD(arg1, s32 *, 0x44) + second);
        func_002919B0(D_00512A30, arg2, first, 0);
    }
    func_001B79C0(0x2555);
    func_001B79C0(0x2556);
}
