/* Adapted from ae3-decomp for the older command handler table. */
#include "common.h"

typedef void (*SifCmdHandler)(void *, void *);

typedef struct SifCmdHandlerData {
    SifCmdHandler func;
    void *data;
} SifCmdHandlerData;

typedef struct SifCmdData {
    void *pktbuf;
    void *cmdbuf;
    void *iopbuf;
    SifCmdHandlerData *sys_cmd_handlers;
    u32 nr_sys_handlers;
    SifCmdHandlerData *usr_cmd_handlers;
    u32 nr_usr_handlers;
    s32 *sregs;
} SifCmdData;

typedef struct SifCmdPacket {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *buf;
} SifCmdPacket;

extern s32 D_004E4CAC;
extern u8 D_00615180[];
extern u8 D_00615200[];
extern SifCmdPacket D_00615240;
extern s32 D_00615254;
extern SifCmdData D_00615258;
extern SifCmdHandlerData D_00615280[32];
extern s32 D_00615380[32];

void DIntr(void);
void EIntr(void);
void FlushCache(s32);
void sceSifSetDChain(void);
s32 AddDmacHandler(s32, void *, s32);
s32 EnableDmac(s32);
u32 sceSifGetReg(u32);
u32 sceSifSetReg(u32, u32);
s32 sceSifSendCmd(u32, void *, s32, void *, void *, s32);
void func_0039EB78(void *, void *);
void _set_sreg(void *, void *);
s32 _sceSifCmdIntrHdlr(void);

void sceSifInitCmd(void) {
    s32 i;

    DIntr();
    if (D_004E4CAC != 0) {
        EIntr();
        return;
    }
    D_004E4CAC = 1;
    D_00615258.pktbuf = (void *)((u32)D_00615180 | 0x20000000);
    D_00615258.cmdbuf = (void *)((u32)D_00615200 | 0x20000000);
    D_00615258.iopbuf = 0;
    D_00615258.sys_cmd_handlers = D_00615280;
    D_00615258.nr_sys_handlers = 32;
    D_00615258.usr_cmd_handlers = 0;
    D_00615258.nr_usr_handlers = 0;
    D_00615258.sregs = D_00615380;
    for (i = 0; i < 32; i++) {
        D_00615280[i].func = 0;
        D_00615280[i].data = 0;
    }
    for (i = 0; i < 32; i++) {
        D_00615380[i] = 0;
    }
    D_00615280[0].func = func_0039EB78;
    D_00615280[0].data = &D_00615258;
    D_00615280[1].func = _set_sreg;
    D_00615280[1].data = &D_00615258;
    EIntr();
    FlushCache(0);
    if (*(volatile u32 *)0x1000E010 & 0x20) {
        *(volatile u32 *)0x1000E010 = 0x20;
    }
    if (!(*(volatile u32 *)0x1000C000 & 0x100)) {
        sceSifSetDChain();
    }
    D_00615254 = AddDmacHandler(5, _sceSifCmdIntrHdlr, 0);
    EnableDmac(5);
    D_00615258.iopbuf = (void *)sceSifGetReg(0x80000000);
    if (D_00615258.iopbuf != 0) {
        D_00615240.buf = D_00615180;
        sceSifSendCmd(0x80000000, &D_00615240, 0x14, 0, 0, 0);
        return;
    }
    while (!(sceSifGetReg(4) & 0x20000)) {
    }
    D_00615258.iopbuf = (void *)sceSifGetReg(2);
    sceSifSetReg(0x80000000, (u32)D_00615258.iopbuf);
    sceSifSetReg(0x80000001, (u32)&D_00615258);
    D_00615240.buf = D_00615180;
    D_00615240.unkC = 0;
    sceSifSendCmd(0x80000002, &D_00615240, 0x14, 0, 0, 0);
}
