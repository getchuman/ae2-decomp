#include "common.h"

s32 viBufCount(s32);

s32 videoDecInputCount(s32 arg0) {
    return viBufCount(arg0 + 0x48);
}
