#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_switch(s32, f32, s32);

void camera_switch_back(f32 time) {
    if (D_004D08F0.previous >= 0) {
        camera_switch(D_004D08F0.previous, time, 0);
    } else {
        camera_switch(D_004D08F0.main, time, 0);
    }
}
