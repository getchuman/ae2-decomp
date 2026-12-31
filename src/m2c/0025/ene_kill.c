#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinKill(s32);

void ene_kill(Handle handle) {
    if (window_exists((s32) &handle) != 0) {
        WinKill((s32) &handle);
    }
}
