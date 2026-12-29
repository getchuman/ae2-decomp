#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinKill(s32);

void func_00216850(Handle handle) {
    func_00249F10((s32) &handle);
    WinKill((s32) &handle);
}
