#include "common.h"

typedef struct {
    u8 pad[0x24];
    void *server;
} RpcClient;

extern RpcClient D_0053C2C0;

void sceSifInitRpc(u32);
void FlushCache(s32);
s32 sceSifBindRpc(RpcClient *, u32, u32);

s32 iop_message_init(void) {
    s32 delay;
    sceSifInitRpc(0);
    FlushCache(0);
    do {
        sceSifBindRpc(&D_0053C2C0, 0x63736D69, 0);
        /* Retail SIF RPC retry delay: four NOPs per countdown iteration. */
        delay = 9999;
        do {
            __asm__ volatile("nop");
            delay--;
            __asm__ volatile("nop");
            __asm__ volatile("nop");
            __asm__ volatile("nop");
        } while (delay >= 0);
    } while (!D_0053C2C0.server);
    return 1;
}
