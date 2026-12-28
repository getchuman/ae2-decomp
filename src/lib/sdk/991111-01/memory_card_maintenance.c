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

typedef struct {
    unsigned char metadata[32];
    char name[32];
} CardFileInfo;

extern CardFileInfo fileInfo __asm__("D_0060E3C0");

enum { CARD_SET_INFO = 14, CARD_DELETE, CARD_FORMAT, CARD_UNFORMAT };

/* Both request packets share the same RPC client, result word and asynchronous mode. */
#define CALL_CARD_RPC(command, packet, callback, arg) \
    sceSifCallRpc(&cardClient, (command), 1, &(packet), sizeof(packet), \
                  &cardResult, sizeof(cardResult), (callback), (arg))

int sceMcFormat(int port, int slot)
{
    int result;
    if (PollSema(requestSemaphore) < 0)
        return -200;
    if (!cardClient.server) {
        SignalSema(requestSemaphore);
        return -100;
    }
    fileRequest.port = port;
    fileRequest.slot = slot;
    result = CALL_CARD_RPC(CARD_FORMAT, fileRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_FORMAT;
    else
        SignalSema(requestSemaphore);
    return result;
}

int sceMcDelete(int port, int slot, const char *path)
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
    pathRequest.port = port;
    pathRequest.slot = slot;
    pathRequest.flags = 0;
    result = CALL_CARD_RPC(CARD_DELETE, pathRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_DELETE;
    else
        SignalSema(requestSemaphore);
    return result;
}

int sceMcSetFileInfo(int port, int slot, const char *path, const CardFileInfo *info, int flags)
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
    flags &= 7;
    pathRequest.port = port;
    pathRequest.slot = slot;
    pathRequest.flags = flags;
    fileInfo = *info;
    pathRequest.table = &fileInfo;
    strncpy(pathRequest.name, path, sizeof(pathRequest.name) - 1);
    pathRequest.name[sizeof(pathRequest.name) - 1] = 0;
    FlushCache(0);
    result = CALL_CARD_RPC(CARD_SET_INFO, pathRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_SET_INFO;
    else
        SignalSema(requestSemaphore);
    return result;
}

int sceMcUnformat(int port, int slot)
{
    int result;
    if (PollSema(requestSemaphore) < 0)
        return -200;
    if (!cardClient.server) {
        SignalSema(requestSemaphore);
        return -100;
    }
    fileRequest.port = port;
    fileRequest.slot = slot;
    result = CALL_CARD_RPC(CARD_UNFORMAT, fileRequest, NULL, NULL);
    if (result == 0)
        pendingOperation = CARD_UNFORMAT;
    else
        SignalSema(requestSemaphore);
    return result;
}
