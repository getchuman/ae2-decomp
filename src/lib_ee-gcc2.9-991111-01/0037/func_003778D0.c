#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();                         /* extern */
s32 PollSema();                             /* extern */
M2C_UNK sceSifWriteBackDCache();              /* extern */
s32 sceSifCallRpc(); /* extern */
extern s32 D_004E2BC0[];
extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
typedef struct { s32 f0; u8 p0[0x8]; s32 fC; } T0060E400;
extern T0060E400 D_0060E400;
extern M2C_UNK D_0060E880[];
extern M2C_UNK D_0060F940[];
extern M2C_UNK mceIntrReadFixAlign;

s32 func_003778D0(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    s32 temp_v0;

    if (PollSema(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        SignalSema(D_004E2BC4[0]);
        return -0x64;
    }
    D_0060E400.f0 = arg0;
    M2C_FIELD((void *)&D_0060E400, M2C_UNK **, 0x1C) = (void *)D_0060E880;
    M2C_FIELD((void *)&D_0060E400, M2C_UNK **, 0x18) = arg1;
    D_0060E400.fC = arg2;
    sceSifWriteBackDCache(arg1, arg2);
    sceSifWriteBackDCache((void *)D_0060E880, 0xC0);
    temp_v0 = sceSifCallRpc((void *)&D_0060E380, 5, 1, (void *)&D_0060E400, 0x30, (void *)D_0060F940, 4, &mceIntrReadFixAlign, (void *)D_0060E880);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 5;
    } else {
        SignalSema(D_004E2BC4[0]);
    }
    return temp_v0;
}
