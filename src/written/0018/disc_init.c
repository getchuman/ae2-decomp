#include "common.h"

void disc_queue_init(void);
void disc_callback(void);
void disc_lock_init(void);
void cdpack_init(void);
s32 sceCdCallback(s32);
s32 sceCdInit(s32);

void disc_init(s32 mode) {
    disc_lock_init();
    sceCdInit(mode);
    disc_queue_init();
    cdpack_init();
    sceCdCallback((s32) disc_callback);
}
