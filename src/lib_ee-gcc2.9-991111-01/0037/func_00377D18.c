#include "common.h"
#include "m2c_macros.h"
void func_00377CC0(s32);
void func_0039CB40(s32);
s32 func_0039CB70(s32);
void func_0039F1F0(s32, s32);
s32 func_0039FAE0();

extern s32 D_004E2BC0[];
extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
extern s32 D_0060E3A8[];
extern s32 D_0060E3AC[];
extern s32 D_0060E3B0[];
typedef struct { u8 p0[0x4]; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; } T0060E400;
extern T0060E400 D_0060E400;
extern M2C_UNK D_0060E880[];
extern M2C_UNK D_0060F940[];

s32 func_00377D18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    if (func_0039CB70(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        func_0039CB40(D_004E2BC4[0]);
        return -0x64;
    }
    D_0060E400.f4 = arg0;
    D_0060E400.f8 = arg1;
    M2C_FIELD((void *)&D_0060E400, M2C_UNK **, 0x1C) = (void *)D_0060E880;
    if (arg2 != 0) {
        D_0060E400.f14 = 1;
    } else {
        D_0060E400.f14 = 0;
    }
    if (arg3 != 0) {
        D_0060E400.f10 = 1;
    } else {
        D_0060E400.f10 = 0;
    }
    if (arg4 != 0) {
        D_0060E400.fC = 1;
    } else {
        D_0060E400.fC = 0;
    }
    D_0060E3A8[0] = arg2;
    D_0060E3AC[0] = arg3;
    D_0060E3B0[0] = arg4;
    func_0039F1F0((s32) (void *)D_0060E880, 0xC0);
    temp_v0 = func_0039FAE0((s32) (void *)&D_0060E380, 1, 1, (s32) (void *)&D_0060E400, 0x30, (s32) (void *)D_0060F940, 4, (s32) func_00377CC0, /* extra? */ (void *)D_0060E880);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 1;
    } else {
        func_0039CB40(D_004E2BC4[0]);
    }
    return temp_v0;
}
