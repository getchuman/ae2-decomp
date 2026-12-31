#include "common.h"
#include "handle.h"

s32 WinKill(void *);

void sprite_window_kill(Handle handle) {
    WinKill((s32) &handle);
}
