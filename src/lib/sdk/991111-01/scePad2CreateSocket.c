/* Adapted from ae3-decomp for AE2 double buffer initialization. */
#include "common.h"

typedef struct {
    int option;
    int port;
    int slot;
    int number;
    unsigned char name[16];
} scePad2SocketParam;

typedef struct {
    int option;
    int type;
    int port;
    int slot;
    int number;
    unsigned char name[16];
} Pad2SocketInfo;

typedef struct {
    int active;
    int pad04[2];
    void *addr;
    unsigned char pad10[0x330 - 0x10];
} Pad2Socket;

extern Pad2Socket D_0060A680[];
extern int sceDbcCreateSocket(Pad2SocketInfo *info, void *addr, void *addr2);
void *memset(void *, int, unsigned int);

int scePad2CreateSocket(scePad2SocketParam *param, void *addr)
{
    Pad2SocketInfo info;
    int socket, i;
    u8 *p;

    if ((unsigned int)addr & 0x3F) {
        return -1;
    }
    if (param != 0) {
        info.option = param->option;
        info.port = param->port;
        info.slot = param->slot;
        info.number = param->number;
        __builtin_memcpy(info.name, param->name, 16);
    } else {
        info.option = 0;
        info.port = 0;
        info.slot = 0;
        info.number = 0;
        info.name[0] = 0;
    }
    info.type = 1;
    info.option |= 1;
    socket = sceDbcCreateSocket(&info, addr, (char *)addr + 0x80);
    if (socket < 0) {
        return socket;
    }
    D_0060A680[socket].active = 1;
    D_0060A680[socket].addr = addr;
    p = addr;
    for (i = 1; i >= 0; i--) {
        p[0] = 0;
        *(int *)(p + 0x7C) = 0;
        p[1] = 0;
        p[3] = 0;
        p[2] = 0;
        *(int *)(p + 4) = 0;
        memset(p + 0x1C, 0xFF, 0x20);
        p += 0x80;
    }
    return socket;
}
