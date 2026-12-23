#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 func_001B79C0();
void func_001B7BD0(s64, f32);
M2C_UNK func_001BE2B8();
extern s32 D_003E01C4[];
typedef struct { u8 p0[0x10]; s32 f10; u8 p1[0x20]; f32 f34; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BEE00(void) {
    if ((D_0054A8D0.f10 >= 0x3D) && (D_003E01C4[0] & 8)) {
        func_001B79C0(2);
        func_001B79C0(0x1143);
        func_001B7BD0(func_001B79C0(0x37), 0.2f);
        D_0054A8D0.f10 = 0x12A;
        func_001BE2B8(2);
    }
    D_0054A8D0.f34 = float_min(D_0054A8D0.f34 + 0.05f, 1.0f);
}
