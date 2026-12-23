#include "common.h"
#include "m2c_macros.h"
void func_0039CB40(s32);
s32 func_0039CB70(s32);
s32 func_0039FAE0();

extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T0060E400;
extern T0060E400 D_0060E400;
extern s32 D_0060F940[];

s32 func_00377480(s32 arg0) {
    s32 temp_v0;

    if (func_0039CB70(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        func_0039CB40(D_004E2BC4[0]);
        return -0x64;
    }
    D_0060E400.f4 = arg0;
    temp_v0 = func_0039FAE0((s32) (void *)&D_0060E380, 0x15, 0, (s32) (void *)&D_0060E400, 0x30, (s32) (void *)D_0060F940, 4, 0, /* extra? */ 0);
    if (temp_v0 != 0) {
        func_0039CB40(D_004E2BC4[0]);
        return temp_v0;
    }
    func_0039CB40(D_004E2BC4[0]);
    return D_0060F940[0];
}
