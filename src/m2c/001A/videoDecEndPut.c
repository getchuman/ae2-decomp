#include "common.h"

void viBufEndPut(s32, s32);

void videoDecEndPut(s32 arg0, s32 arg1) {
    viBufEndPut(arg0 + 0x48, arg1);
}
