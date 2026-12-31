#include "common.h"

typedef struct {
    u8 pad[0x40];
    s32 semaphore;
} Video;

extern void setD4_CHCR_001A9548(s32);
extern s32 DeleteSema(s32);

s32 viBufDelete(Video *v) {
    setD4_CHCR_001A9548(5);
    *(volatile u32 *) 0x1000B420 = 0;
    *(volatile u32 *) 0x1000B410 = 0;
    *(volatile u32 *) 0x1000B430 = 0;
    DeleteSema(v->semaphore);
    return 1;
}
