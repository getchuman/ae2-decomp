#include "common.h"

void sceMpegSetDecodeMode(s32, s32, s32, s32);

void videoDecSetDecodeMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sceMpegSetDecodeMode(arg0, arg1, arg2, arg3);
}
