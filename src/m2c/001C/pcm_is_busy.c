#include "common.h"

extern s32 D_00534F30;

s32 pcm_is_busy(void) {
    return (u32) (D_00534F30 - 1) < 5U;
}
