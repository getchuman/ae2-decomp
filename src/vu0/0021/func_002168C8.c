#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00238A90(s32, s128);
s32 func_00249F10();
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
void WinSetMargin(s32, s128);
extern M2C_UNK D_005141A0[];

void func_002168C8(Handle handle) {

    func_00249F10((s32) &handle);
    WinSetPos((s32) &handle, vec_set(0.06f, 0.61999f, 0.0f, 0.0f));
    WinSetSize((s32) &handle, vec_set(0.835182f, 0.359548f, 0.0f, 0.0f));
    WinSetMargin((s32) &handle, vec_set(0.07f, 0.055f, 0.0f, 0.0f));
    func_00238A90((s32) &handle, M2C_FIELD((void *)D_005141A0, s128 *, 0));
}
