#include "common.h"
#include "ee_kernel_traps.h"

typedef struct {
    /* 0x0 */ void (*call)(s32);
    /* 0x4 */ s32 arg;
} Callback;

void func_003A0838(s32 arg0, Callback *callback)
{
    if (callback->call != 0) {
        callback->call(callback->arg);
    }
    ee_exit_handler();
}
