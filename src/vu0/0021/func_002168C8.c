#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

void mes_read_dvt(s32, s128);
s32 window_exists();
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
void WinSetMargin(s32, s128);
extern M2C_UNK D_005141A0[];

void func_002168C8(Handle handle) {

    window_exists((s32) &handle);
    WinSetPos((s32) &handle, vec_set(0.06f, 0.61999f, 0.0f, 0.0f));
    WinSetSize((s32) &handle, vec_set(0.835182f, 0.359548f, 0.0f, 0.0f));
    WinSetMargin((s32) &handle, vec_set(0.07f, 0.055f, 0.0f, 0.0f));
    mes_read_dvt((s32) &handle, M2C_FIELD((void *)D_005141A0, s128 *, 0));
}
