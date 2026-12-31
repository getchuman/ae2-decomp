#include "common.h"
#include "m2c_macros.h"
void SignalSema(s32);
s32 PollSema(s32);
s32 sceSifCallRpc();

extern s32 D_004E2BC0[];
extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
typedef struct { s32 f0; u8 p0[0xC]; s32 f10; s32 f14; } T0060E400;
extern T0060E400 D_0060E400;
extern M2C_UNK D_0060F940[];

s32 func_00377768(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if (PollSema(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        SignalSema(D_004E2BC4[0]);
        return -0x64;
    }
    D_0060E400.f0 = arg0;
    D_0060E400.f10 = arg1;
    D_0060E400.f14 = arg2;
    temp_v0 = sceSifCallRpc((s32) (void *)&D_0060E380, 4, 1, (s32) (void *)&D_0060E400, 0x30, (s32) (void *)D_0060F940, 4, 0, /* extra? */ 0);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 4;
    } else {
        SignalSema(D_004E2BC4[0]);
    }
    return temp_v0;
}
