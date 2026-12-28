#include "common.h"

typedef void (*PowerCallback)(void *);
typedef struct {
    PowerCallback handler;
    void *arg;
} PowerOff;

extern PowerOff D_00617FC0;
extern s32 D_004E4D38;
s32 _sceFsWaitS(s32);
s32 sceFsInit(void);
s32 DIntr(void);
s32 EIntr(void);
void func_003A0798(void);

PowerCallback func_003A07A8(PowerCallback handler, void *arg)
{
    PowerOff *p = &D_00617FC0;
    PowerCallback old;

    _sceFsWaitS(0x1B);
    if (!D_004E4D38)
        sceFsInit();
    DIntr();
    old = p->handler;
    p->arg = arg;
    p->handler = handler;
    EIntr();
    func_003A0798();
    return old;
}
