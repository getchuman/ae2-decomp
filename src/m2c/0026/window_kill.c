#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinKill(s32);

void window_kill(Handle handle) {
    if (window_exists((s32) &handle) == 1) {
        WinKill((s32) &handle);
    }
}
