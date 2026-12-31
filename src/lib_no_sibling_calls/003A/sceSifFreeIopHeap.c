#include "common.h"

s32 sceSifFreeSysMemory(s32);

void sceSifFreeIopHeap(s32 arg0) {
    sceSifFreeSysMemory(arg0);
}
