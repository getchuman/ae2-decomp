#include "common.h"

void viBufBeginPut(s32, s32, s32, s32, s32);

void videoDecBeginPut(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    viBufBeginPut(arg0 + 0x48, arg1, arg2, arg3, arg4);
}
