#include "common.h"

typedef struct {
    u8 pad[0x40];
    s32 semaphore;
} Video;

extern void func_001A9548(s32);
extern s32 func_0039CB30(s32);

s32 func_001A9EF0(Video *v) {
    func_001A9548(5);
    *(volatile u32 *) 0x1000B420 = 0;
    *(volatile u32 *) 0x1000B410 = 0;
    *(volatile u32 *) 0x1000B430 = 0;
    func_0039CB30(v->semaphore);
    return 1;
}
