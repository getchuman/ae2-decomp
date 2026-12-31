#include "common.h"
#include "m2c_macros.h"
s32 _sceCd_scmd_prechk(s32);
void SignalSema(s32);
void scePrintf(s32);
s32 sceSifCallRpc();

extern s32 D_004E0ED0[];
extern s32 D_004E0EEC[];
extern M2C_UNK D_004E20C0[];
extern M2C_UNK D_004E2908[];
extern M2C_UNK D_00529648[];

s32 func_0036E9B0(void) {
    s32 temp_s0;

    if (_sceCd_scmd_prechk(2) == 0) {
        return -1;
    }
    if (sceSifCallRpc((s32) (void *)D_004E2908, 0xC, 0, 0, 0, (s32) (void *)D_004E20C0, 4, 0, /* extra? */ 0) < 0) {
        SignalSema(D_004E0EEC[0]);
        return -1;
    }
    temp_s0 = *(s32 *)((s32) (void *)D_004E20C0 | 0x20000000);
    SignalSema(D_004E0EEC[0]);
    if (D_004E0ED0[0] >= 2) {
        scePrintf((s32) (void *)D_00529648);
    }
    return temp_s0;
}
