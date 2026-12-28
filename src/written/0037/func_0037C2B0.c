#include "common.h"

typedef struct {
    u8 pad[0x24];
    s32 server;
} Client;

extern Client D_006144C0;
void FlushCache(s32);
void sceSifInitRpc(u32);
s32 sceSifBindRpc(Client *, u32, u32);

s32 func_0037C2B0(void)
{
    Client *p = &D_006144C0;
    s32 delay;
    FlushCache(0);
    sceSifInitRpc(0);
    do {
        if (sceSifBindRpc(&D_006144C0, 0x736E646E, 0) < 0) return -1;
        delay = 10000;
        /* Delay before polling the sound RPC server. One spin nop keeps
         * the loop active, and EE GCC supplies four more for the short loop. */
        do {
            delay -= 625;
            __asm__ volatile("nop");
        } while (delay > 0);
    } while (!p->server);
    return 0;
}
