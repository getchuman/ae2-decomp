#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinKill(s32);

void func_00228B40(Handle handle) {
    if (func_00249F10((s32) &handle) == 1) {
        WinKill((s32) &handle);
    }
}
