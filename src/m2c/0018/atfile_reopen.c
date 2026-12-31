#include "common.h"

void atfile_open(void);
extern s32 D_00534478;

void atfile_reopen(void) {
    D_00534478 = -1;
    atfile_open();
}
