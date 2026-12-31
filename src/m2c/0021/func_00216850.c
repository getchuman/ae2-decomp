#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinKill(s32);

void func_00216850(Handle handle) {
    window_exists((s32) &handle);
    WinKill((s32) &handle);
}
