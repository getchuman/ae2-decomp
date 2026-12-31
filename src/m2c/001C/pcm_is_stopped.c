#include "common.h"

extern s32 D_00534F30;

s32 pcm_is_stopped(void) {
    return D_00534F30 == 0;
}
