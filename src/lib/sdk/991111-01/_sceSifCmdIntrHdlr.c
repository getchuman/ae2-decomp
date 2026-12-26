/* Adapted from ae3-decomp for the older command handler table. */
#include "common.h"

typedef struct {
    u32 psize : 8;
    u32 dsize : 24;
    void *dest;
    s32 cid;
    u32 opt;
} SifCmdHeader;

typedef struct {
    void (*func)(void *, void *);
    void *harg;
} SifCmdHandlerData;

typedef struct {
    void *pktbuf;
    void *unused;
    void *iopbuf;
    SifCmdHandlerData *sys_cmd_handlers;
    s32 nr_sys_handlers;
    SifCmdHandlerData *usr_cmd_handlers;
    s32 nr_usr_handlers;
} SifCmdData;

extern SifCmdData D_00615258;

s32 isceSifSetDChain(void);
s32 EIntr(void);

s32 _sceSifCmdIntrHdlr(void)
{
    u128 packet[7];
    SifCmdData *cd = &D_00615258;
    volatile SifCmdHeader *header;
    volatile SifCmdHeader *vh;
    u128 *src;
    u128 *dst;
    s32 size;
    s32 i;
    void (*func)(void *, void *);

    EIntr();
    header = (volatile SifCmdHeader *)cd->pktbuf;
    size = header->psize;
    if (size == 0)
        return 0;
    size = (size + 15) / 16;
    header->psize = 0;
    src = (u128 *)header;
    if (size > 0) {
        dst = packet;
        i = size;
        do {
            *dst++ = *src++;
        } while (--i);
    }

    isceSifSetDChain();

    vh = (volatile SifCmdHeader *)packet;
    if (vh->cid < 0) {
        size = vh->cid & 0x7FFFFFFF;
        if (size < cd->nr_sys_handlers) {
            func = cd->sys_cmd_handlers[size].func;
            if (func != NULL) {
                func(packet, cd->sys_cmd_handlers[size].harg);
            }
        }
    } else {
        size = vh->cid;
        if (size < cd->nr_usr_handlers) {
            func = cd->usr_cmd_handlers[size].func;
            if (func != NULL) {
                func(packet, cd->usr_cmd_handlers[size].harg);
            }
        }
    }
    /* matching device: EE interrupt return needs a barrier and interrupt enable. */
    __asm__ volatile("sync.l; ei");
    return 0;
}
