#include "common.h"

s32 func_00142A90(s32 arg0) {
    if (arg0 & 1) {
        return (s32) (arg0 + ((u32) arg0 >> 0x1F)) >> 1;
    }
    return -1;
}
