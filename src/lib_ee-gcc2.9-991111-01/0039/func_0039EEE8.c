#include "common.h"

typedef struct {
    void (*call)(void *, void *);
    void *arg;
} CmdHandler;

extern CmdHandler *D_00615264;
extern CmdHandler *D_0061526C;

void func_0039EEE8(s32 cid)
{
    if ((s32) cid < 0) {
        D_00615264[cid].call = 0;
    } else {
        D_0061526C[cid].call = 0;
    }
}
