#include "common.h"

s32 memset(s32, s32, s32);

void memory_clear(s32 arg0, s32 arg1) {
    memset(arg0, 0, arg1);
}
