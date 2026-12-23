#include "common.h"
void _sceFsSemInit(void);
s32 WaitSema(s32);
extern s32 D_004E4D3C;
s32 _sceFsWaitS(s32 a) {
    _sceFsSemInit();
    WaitSema(D_004E4D3C);
    return 0;
}
