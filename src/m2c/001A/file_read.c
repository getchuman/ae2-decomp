#include "common.h"

void disc_read(s32, s32, s32, s32);
s32 disc_wait(void);
s32 disc_path(s32);
void FlushCache(s32);

void file_read(s32 arg0, s32 arg1) {
    disc_read(disc_path(arg0), arg1, 0, 0);
    disc_wait();
    FlushCache(0);
}
