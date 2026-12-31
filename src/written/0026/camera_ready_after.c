#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_ready_after(s32 id) {
    s32 next = id;
    s32 i;

    if (D_004D08F0.count <= 0) return id;
    for (i = 0; i < 32; i++) {
        if (++next >= 32) next = 0;
        if (D_004CBAF0[next].state == 1) return next;
    }
    return id;
}
