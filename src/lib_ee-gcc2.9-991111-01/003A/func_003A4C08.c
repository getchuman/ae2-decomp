#include "common.h"

s32 SetVTLBRefillHandler(s32 cause, void *handler);
s32 SetVCommonHandler(s32 cause, void *handler);
extern void *D_004E5088[];
extern u8 D_003A5300[];

void *func_003A4C08(s32 cause, void *handler)
{
    void *old;

    if (cause <= 0 || cause >= 14) {
        return (void *) -1;
    }
    old = D_004E5088[cause];
    D_004E5088[cause] = handler;
    if (cause >= 1 && cause < 4) {
        SetVTLBRefillHandler(cause, D_003A5300);
    } else {
        SetVCommonHandler(cause, D_003A5300);
    }
    return old;
}
