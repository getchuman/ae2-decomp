#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinKill(s32);

void mc_command_kill(Handle handle) {
    window_exists((s32) &handle);
    WinKill((s32) &handle);
}
