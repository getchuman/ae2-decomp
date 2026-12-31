#include "common.h"

s32 disc_stream_open(s32, s32, s32, s32);
s32 voice_path(s32);

void voice_file_open(s32 arg0) {
    disc_stream_open(voice_path(arg0), 0x10, 4, 1);
}
