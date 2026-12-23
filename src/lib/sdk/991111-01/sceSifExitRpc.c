#include "common.h"

extern s32 D_004E4CB0;
void sceSifExitCmd(void);

void sceSifExitRpc(void) {
    sceSifExitCmd();
    D_004E4CB0 = 0;
}
