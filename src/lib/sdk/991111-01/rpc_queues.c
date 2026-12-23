#include "common.h"

/* The lists of servers and queues for remote calls (SIF RPC). Written from drafts of the game's own machine code; the names of the
   functions are Sony's, fields without a known name keep their offset. */

typedef struct RpcServer RpcServer;
typedef struct RpcQueue RpcQueue;

struct RpcServer {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 unk18[0x20];
    RpcServer *unk38; /* next server of the same queue */
    RpcServer *unk3C; /* next server with a waiting request */
    RpcQueue *unk40;
};

struct RpcQueue {
    s32 unk0;
    s32 unk4; /* 1 while a request is worked on */
    RpcServer *unk8; /* first server */
    RpcServer *unkC; /* first server with a waiting request */
    s32 unk10;
    RpcQueue *unk14; /* next queue */
};

typedef struct {
    u8 unk0[0x28];
    void *unk28; /* first queue */
} RpcState;

extern RpcState D_00616C00;

s32 DIntr(void);
s32 EIntr(void);
void SleepThread(void);
void sceSifExecRequest(RpcServer *server);

void sceSifSetRpcQueue(RpcQueue *queue, s32 arg1)
{
    RpcQueue *last;

    DIntr();
    queue->unk0 = arg1;
    queue->unk4 = 0;
    queue->unk8 = NULL;
    queue->unkC = NULL;
    queue->unk10 = 0;
    queue->unk14 = NULL;
    if (D_00616C00.unk28 == NULL) {
        D_00616C00.unk28 = queue;
    } else {
        for (last = D_00616C00.unk28; last->unk14 != NULL; last = last->unk14) {
        }
        last->unk14 = queue;
    }
    EIntr();
}

void sceSifRegisterRpc(RpcServer *server, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, RpcQueue *queue)
{
    RpcServer *last;

    DIntr();
    server->unk3C = NULL;
    server->unk38 = NULL;
    server->unk0 = arg1;
    server->unk4 = arg2;
    server->unk8 = arg3;
    server->unk10 = arg4;
    server->unk14 = arg5;
    server->unk40 = queue;
    if (queue->unk8 == NULL) {
        queue->unk8 = server;
    } else {
        for (last = queue->unk8; last->unk38 != NULL; last = last->unk38) {
        }
        last->unk38 = server;
    }
    EIntr();
}

RpcServer *sceSifRemoveRpc(RpcServer *server, RpcQueue *queue)
{
    RpcServer *before;

    DIntr();
    before = queue->unk8;
    if (before == server) {
        queue->unk8 = before->unk38;
    } else {
        for (; before != NULL; before = before->unk38) {
            if (before->unk38 == server) {
                before->unk38 = server->unk38;
                break;
            }
        }
    }
    EIntr();
    return before;
}

RpcQueue *sceSifRemoveRpcQueue(RpcQueue *queue)
{
    RpcQueue *before;

    DIntr();
    before = D_00616C00.unk28;
    if (before == queue) {
        D_00616C00.unk28 = before->unk14;
    } else {
        for (; before != NULL; before = before->unk14) {
            if (before->unk14 == queue) {
                before->unk14 = queue->unk14;
                break;
            }
        }
    }
    EIntr();
    return before;
}

RpcServer *sceSifGetNextRequest(RpcQueue *queue)
{
    RpcServer *server;

    DIntr();
    server = queue->unkC;
    if (server == NULL) {
        queue->unk4 = 0;
    } else {
        queue->unk4 = 1;
        queue->unkC = server->unk3C;
    }
    EIntr();
    return server;
}

void sceSifRpcLoop(RpcQueue *queue)
{
    RpcServer *server;

    for (;;) {
        while ((server = sceSifGetNextRequest(queue)) != NULL) {
            sceSifExecRequest(server);
        }
        SleepThread();
    }
}
