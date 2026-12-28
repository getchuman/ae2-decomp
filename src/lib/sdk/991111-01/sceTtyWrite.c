/* Adapted from ae3-decomp. AE2 always reenables interrupts on exit after DIntr. */
#include "common.h"
typedef struct {
    unsigned short len;
    unsigned short rsvd;
    unsigned short proto;
    char src;
    char dst;
} Deci2Hdr;

typedef struct {
    Deci2Hdr deci2;
    int tty;
    char data[256];
} TtyPkt;

typedef struct {
    int socket;
    volatile int len;
    int unk8;
    int wait;
    TtyPkt *pkt;
} TtyState;

extern TtyState D_00614E50;
#define TTY (*(volatile TtyState *)&D_00614E50)
extern TtyPkt D_00614E80;

int DIntr(void);
int EIntr(void);
int sceDeci2ReqSend(int s, char dest);
void sceDeci2Poll(int s);

int sceTtyWrite(const char *buf, int len)
{
    int i;
    int n;
    char *p;
    TtyPkt *pkt;

    n = 0;
    i = 0;
    if (TTY.wait != 0)
        return -1;
    DIntr();
    pkt = (TtyPkt *)((unsigned int)&D_00614E80 | 0x20000000);
    TTY.wait = 1;
    D_00614E50.pkt = pkt;
    p = pkt->data;
    while (len-- != 0) {
        if (*buf == '\n') {
            *p++ = '\r';
            if (++i >= 256)
                break;
        }
        *p++ = *buf++;
        n++;
        if (++i >= 256)
            break;
    }
    TTY.len = i + 12;
    pkt->deci2.len = TTY.len;
    if (sceDeci2ReqSend(TTY.socket, pkt->deci2.dst) < 0) {
        D_00614E50.wait = 0;
        EIntr();
        return -1;
    }
    while (TTY.wait)
        sceDeci2Poll(TTY.socket);
    EIntr();
    return n;
}
