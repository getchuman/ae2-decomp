#include "common.h"

s32 sceCdSync(s32);
s32 DIntr(void);
s32 EIntr(void);
extern s32 D_0060DEC0;

s32 sceCdCallback(s32 arg0)
{
    s32 old;

    if (sceCdSync(1) != 0) {
        return 0;
    }
    DIntr();
    old = D_0060DEC0;
    D_0060DEC0 = arg0;
    EIntr();
    return old;
}
