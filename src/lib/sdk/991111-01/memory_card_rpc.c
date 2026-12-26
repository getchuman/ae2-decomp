/* Adapted from ae3-decomp for the AE2 RPC client, completion polling and error codes. */
/* EE memory-card client. An accepted asynchronous request keeps the semaphore until sceMcSync. */
#include "common.h"

typedef struct {
    struct {
        void *packet;
        u32 rpcId;
        int semaphore;
        u32 mode;
    } header;
    u32 command;
    void *sendBuffer, *callbackBuffer;
    void (*callback)(void *);
    void *callbackArgument;
    void *server;
} RpcClient;

typedef struct {
    int fd, port, slot, size, offset, origin;
    void *buffer, *parameter;
    unsigned char inlineData[16];
} CardRequest;

extern RpcClient cardClient __asm__("D_0060E380");
extern CardRequest fileRequest __asm__("D_0060E400");
extern int cardResult __asm__("D_0060F940");
extern int requestSemaphore __asm__("D_004E2BC4");
extern int pendingOperation __asm__("D_004E2BC0");

int PollSema(int sema);
int SignalSema(int sema);
int sceSifCallRpc(RpcClient *client, int command, int mode, void *send, int sendSize,
                  void *receive, int receiveSize, void (*complete)(void *), void *argument);

typedef struct {
    int port, slot, flags, maxEntries;
    void *table;
    char name[1024];
} PathRequest;

extern PathRequest pathRequest __asm__("D_0060E430");
char *strncpy(char *, const char *, unsigned int);
int sceSifCheckStatRpc(RpcClient *);
void func_00377B98(int);
void FlushCache(int);

enum { CARD_OPEN = 2, CARD_WRITE = 6 };

/* Both request packets share the same RPC client, result word and asynchronous mode. */
#define CALL_CARD_RPC(command, packet, callback, arg) \
    sceSifCallRpc(&cardClient, (command), 1, &(packet), sizeof(packet), \
                  &cardResult, sizeof(cardResult), (callback), (arg))

/* The EE accesses DMA results through its uncached alias. */
#define UNCACHED(ptr) ((void *)((u32)(ptr) | 0x20000000u))


typedef struct {
    int leadingSize, trailingSize;
    u8 *leadingDest, *trailingDest;
    u8 leading[64], trailing[64];
} ReadAlignment;

void mceIntrReadFixAlign(void *alignment)
{
    ReadAlignment *edges = UNCACHED(alignment);
    int i;
    if (edges->leadingSize) {
        u8 *dest = edges->leadingDest;
        for (i = 0; i < edges->leadingSize; ++i)
            *dest++ = edges->leading[i];
    }
    if (edges->trailingSize) {
        u8 *dest = edges->trailingDest;
        for (i = 0; i < edges->trailingSize; ++i)
            *dest++ = edges->trailing[i];
    }
}

int sceMcOpen(int port, int slot, const char *path, int flags)
{
    int result;

    if (PollSema(requestSemaphore) < 0)
        return -200;
    if (!cardClient.server) {
        SignalSema(requestSemaphore);
        return -100;
    }
    if (!path || !*path) {
        SignalSema(requestSemaphore);
        return -210;
    }
    strncpy(pathRequest.name, path, sizeof(pathRequest.name) - 1);
    pathRequest.name[sizeof(pathRequest.name) - 1] = 0;
    pathRequest.flags = flags;
    pathRequest.port = port;
    pathRequest.slot = slot;
    result = CALL_CARD_RPC(CARD_OPEN, pathRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_OPEN;
    else
        SignalSema(requestSemaphore);
    return result;
}

int sceMcWrite(int fd, unsigned char *buffer, int count)
{
    u32 i;
    int result;

    if (PollSema(requestSemaphore) < 0)
        return -200;
    if (!cardClient.server) {
        SignalSema(requestSemaphore);
        return -100;
    }
    fileRequest.fd = fd;
    if (count <= 16) {
        fileRequest.origin = count;
        fileRequest.size = 0;
        fileRequest.buffer = NULL;
    } else {
        /* Only bytes preceding the first aligned DMA block travel inline. */
        int prefix = (((u32)buffer - 1) & ~15u) - ((unsigned long)(u32)buffer - 16);
        fileRequest.size = count - prefix;
        fileRequest.origin = prefix;
        fileRequest.buffer = buffer + prefix;
    }
    for (i = 0; i < (u32)fileRequest.origin; ++i)
        fileRequest.inlineData[i] = buffer[i];
    FlushCache(0);
    result = CALL_CARD_RPC(CARD_WRITE, fileRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_WRITE;
    else
        SignalSema(requestSemaphore);
    return result;
}

int sceMcSync(int mode, int *cmd, int *result)
{
    int busy;

    if (pendingOperation == 0)
        return -1;

    busy = sceSifCheckStatRpc(&cardClient);
    if (mode == 0 && busy) {
        while (sceSifCheckStatRpc(&cardClient))
            func_00377B98(60);
        busy = 0;
    }
    busy = !busy;
    if (cmd != 0)
        *cmd = pendingOperation;
    if (busy) {
        pendingOperation = 0;
        if (result != 0)
            *result = cardResult;
        SignalSema(requestSemaphore);
    }
    return busy;
}
