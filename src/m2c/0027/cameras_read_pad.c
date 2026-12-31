#include "common.h"
#include "m2c_macros.h"
#include "camera.h"

extern s32 D_003E01C0[];

void cameras_read_pad(void) {
    D_004D08F0.stick_x = 0;
    D_004D08F0.stick_y = 0;
    if (D_003E01C0[0] & 0x80) {
        D_004D08F0.stick_x = (f32) 0.8f;
    }
    if (D_003E01C0[0] & 0x20) {
        D_004D08F0.stick_x = (f32) -0.8f;
    }
    if (D_003E01C0[0] & 0x40) {
        D_004D08F0.stick_y = (f32) 0.8f;
    }
    if (D_003E01C0[0] & 0x10) {
        D_004D08F0.stick_y = (f32) -0.8f;
    }
}
