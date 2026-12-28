#include "common.h"

typedef struct {
    u8 pad[0x40];
    s32 semaphore;
} Video;

extern void func_001A9548(s32);
extern void func_0039CB30(s32);

s32 func_001A9EF0(Video *v) {
    /* Matching device: retain the three register addresses in v0, v1 and a0. */
    register volatile u32 *countReg __asm__("$2");
    volatile u32 *addressReg;
    register volatile u32 *tagReg __asm__("$4");

    func_001A9548(5);
    countReg = (volatile u32 *)0x1000B420;
    addressReg = (volatile u32 *)0x1000B410;
    tagReg = (volatile u32 *)0x1000B430;
    __asm__("" : : "r"(addressReg));
    *countReg = 0;
    *addressReg = 0;
    *tagReg = 0;
    func_0039CB30(v->semaphore);
    return 1;
}
