#include "common.h"

typedef struct {
    s32 pid;
    void *pkt_table;
    s32 pkt_table_len;
    s32 unused1;
    s32 unused2;
    void *rdata_table;
    s32 rdata_table_len;
    void *client_table;
    s32 client_table_len;
    s32 rdata_table_idx;
} RpcData;

extern s32 D_004E4CB0;
extern u32 D_00615400[0x200];
extern u8 D_00615C00[0x800];
extern u8 D_00616400[0x800];
extern RpcData D_00616C00;

s32 DIntr(void);
s32 EIntr(void);
void sceSifInitCmd(void);
void *sceSifAddCmdHandler(u32 cid, void *handler, void *data);
s32 sceSifGetReg(u32 reg);
s32 sceSifSetReg(u32 reg, s32 val);
u32 sceSifSendCmd(u32 cid, void *pkt, u32 size, void *src, void *dst, u32 len);
s32 sceSifGetSreg(s32 reg);

void _request_end(void *, void *);
void _request_bind(void *, void *);
void _request_call(void *, void *);
void _request_rdata(void *, void *);

#define UNCACHED(p) ((void *)((u32)(p) | 0x20000000))

void sceSifInitRpc(u32 mode)
{
    u32 *cmdp;

    DIntr();
    if (D_004E4CB0) {
        EIntr();
        return;
    }
    D_004E4CB0 = 1;
    EIntr();

    sceSifInitCmd();

    DIntr();
    D_00616C00.pkt_table = UNCACHED(D_00615400);
    D_00616C00.pkt_table_len = 32;
    D_00616C00.unused1 = 0;
    D_00616C00.unused2 = 0;
    D_00616C00.rdata_table = UNCACHED(D_00615C00);
    D_00616C00.rdata_table_len = 32;
    D_00616C00.client_table = UNCACHED(D_00616400);
    D_00616C00.client_table_len = 32;
    D_00616C00.rdata_table_idx = 0;
    D_00616C00.pid = 1;

    sceSifAddCmdHandler(0x80000008, _request_end, &D_00616C00);
    sceSifAddCmdHandler(0x80000009, _request_bind, &D_00616C00);
    sceSifAddCmdHandler(0x8000000A, _request_call, &D_00616C00);
    sceSifAddCmdHandler(0x8000000C, _request_rdata, &D_00616C00);
    EIntr();

    if (sceSifGetReg(0x80000002))
        return;
    cmdp = &D_00615400[16];
    cmdp[3] = 1;
    sceSifSendCmd(0x80000002, cmdp, 16, 0, 0, 0);
    while (sceSifGetSreg(0) == 0)
        ;
    sceSifSetReg(0x80000002, 1);
}
