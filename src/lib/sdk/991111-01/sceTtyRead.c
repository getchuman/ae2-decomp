#include "common.h"

typedef struct TtyQueue {
    int size;
    volatile int count;
    char *rp;
    char *wp;
    char buf[1];
} TtyQueue;

typedef struct TtyState {
    u8 pad[0x18];
    TtyQueue *rq;
} TtyState;

extern TtyState D_00614E50;
extern TtyQueue *D_00614E68;
extern int QueuePeekReadDone(TtyQueue *q);

int sceTtyRead(char *buf, int len)
{
    int i = 0;

    while (i < len) {
        while (D_00614E68->count == 0)
            ;
        buf[i] = *D_00614E50.rq->rp;
        QueuePeekReadDone(D_00614E50.rq);
        if (buf[i] == '\n' || buf[i] == '\r')
            return i + 1;
        i++;
    }
    return i;
}
