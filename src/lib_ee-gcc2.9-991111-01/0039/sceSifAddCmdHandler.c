#include "common.h"

typedef struct {
    void (*call)(void *, void *);
    void *arg;
} CmdHandler;

extern CmdHandler *D_00615264;
extern CmdHandler *D_0061526C;

void sceSifAddCmdHandler(s32 cid, void (*call)(void *, void *), void *arg)
{
    if ((s32) cid < 0) {
        D_00615264[cid].call = call;
        D_00615264[cid].arg = arg;
    } else {
        D_0061526C[cid].call = call;
        D_0061526C[cid].arg = arg;
    }
}
