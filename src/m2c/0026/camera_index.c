#include "common.h"
#include "camera.h"
#include "camera.h"

/* The number of a camera: -1 is the shown one, -2 the main one, -5 the one to look around. */
s32 camera_index(s32 id) {
    if (id == -1) {
        id = D_004D08F0.current;
    } else if (id == -2) {
        id = D_004D08F0.main;
    } else if (id == -5) {
        id = D_004D08F0.free;
    }
    return id;
}
