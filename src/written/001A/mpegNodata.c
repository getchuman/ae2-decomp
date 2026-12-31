#include "common.h"
#include "m2c_macros.h"

extern s32 D_005347FC;
void switchThread(void);
void *memset(void *, s32, u32);
u8 *movie_decoder(void);
void viBufAddDMA(void *);

s32 mpegNodata(void) {
    u32 packet[4] __attribute__((aligned(16)));

    switchThread();
    if (D_005347FC) {
        memset(packet, 0, sizeof(packet));
        packet[0] = 0xB7010000;
        *(volatile u32 *)0x1000B400 = 0;
        *(volatile u32 *)0x1000B410 = (u32)packet;
        *(volatile u32 *)0x1000B420 = 1;
        M2C_SYNC();
        *(volatile u32 *)0x1000B400 = 0x100;
    } else {
        viBufAddDMA(movie_decoder() + 0x48);
    }
    return 1;
}
