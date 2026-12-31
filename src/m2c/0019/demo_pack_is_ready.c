#include "common.h"

s32 disc_wait(void);
extern s32 D_00538650[];

s32 demo_pack_is_ready(s32 arg0) {
    if (arg0 != 0) {
        disc_wait();
    }
    return D_00538650[0] == 2;
}
