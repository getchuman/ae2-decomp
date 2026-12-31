#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_ready_before(s32 id) {
    s32 i;
    s32 previous = id;

    if (D_004D08F0.count < 2) {
        return id;
    }
    for (i = 0; i < 32; i++) {
        if (--previous < 0) {
            previous = 31;
        }
        if (D_004CBAF0[previous].state == 1) {
            return previous;
        }
    }
    return id;
}
