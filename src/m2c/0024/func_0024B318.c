#include "common.h"
#include "handle.h"

s32 WinPostMsg(void *, s128, s32, s128);

s32 func_0024B318(Handle handle, s128 arg1, s128 arg2) {
    WinPostMsg((s32) &handle, arg1, 6, arg2);
}
