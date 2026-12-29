#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00238A90(s32, s128);
s32 func_00249F10();
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
void WinSetMargin(s32, s128);
extern M2C_UNK D_005141B0[];

void func_00216988(Handle handle) {

    func_00249F10((s32) &handle);
    WinSetPos((s32) &handle, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
    WinSetSize((s32) &handle, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
    WinSetMargin((s32) &handle, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
    func_00238A90((s32) &handle, M2C_FIELD((void *)D_005141B0, s128 *, 0));
}
