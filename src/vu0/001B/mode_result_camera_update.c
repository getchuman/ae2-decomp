#include "common.h"
#include "vu0.h"

extern s32 D_00536444;
extern s32 D_00536438;
void camera_set_eye(s32, s128);
void camera_set_look(s32, s128);
extern s32 D_0053EE00[];
extern s128 D_0053EE70[];
extern s128 D_0053EE80[];
extern s128 D_004FB2F0[];
extern s128 D_004FB310[];
extern s128 D_004FB300[];
extern s128 D_004FB320[];

void mode_result_camera_update(void) {
    s128 shake = (s128) 0;

    if (D_0053EE00[0] > 30) {
        f32 t = (f32) (D_0053EE00[0] - 30) * 0.016666666f;

        if (t > 1.0f) {
            t = 1.0f;
        }
        D_0053EE70[0] = vec_lerp(D_004FB2F0[0], D_004FB310[0], t);
        D_0053EE80[0] = vec_lerp(D_004FB300[0], D_004FB320[0], t);
    }
    if (D_00536444 != 0) {
        shake = vec_scale(vec_random(), 0.2f);
        D_00536444--;
    }
    camera_set_eye(D_00536438, vec_add(D_0053EE70[0], shake));
    camera_set_look(D_00536438, vec_add(D_0053EE80[0], shake));
}
