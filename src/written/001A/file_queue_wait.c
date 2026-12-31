#include "common.h"

s32 file_queue_update(void);

extern s32 D_00534780;

s32 file_queue_wait(s32 mode) {
    s32 status;

    if (mode == 1) {
        return D_00534780;
    }
    do {
        status = file_queue_update();
    } while (status != 0);
    return status;
}
