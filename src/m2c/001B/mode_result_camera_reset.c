#include "common.h"

extern s128 D_004FB2F0[];
extern s128 D_004FB300[];
extern s128 D_0053EE70[];
extern s128 D_0053EE80[];

void mode_result_camera_reset(void) {
    D_0053EE70[0] = D_004FB2F0[0];
    D_0053EE80[0] = D_004FB300[0];
}
