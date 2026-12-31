#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void pcm_set_volume_scaled(s32, f32);
void pcm_play(s128);
s32 pcm_is_stopped(void);
void debug_printf(s32, ...);
void *pad_data(s32);
void point_send_set_pos(void *, s128);
s32 func_0022CFB0(void);
s32 window_exists(s32);
void func_00264510(s32, s32);
void func_00265420(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);

extern s32 D_003E06B0[];
extern M2C_UNK D_0051C880[];
extern M2C_UNK D_0051C890[];

void func_00264568(s32 arg0) {
    VecUnion position;
    f32 progress;
    f32 fade;
    s32 camera;
    s32 flag;
    s32 state;
    void *scene;
    void *handle;

    scene = M2C_FIELD(arg0, void **, 0);
    camera = (s32) M2C_FIELD(scene, f32 *, 0x358C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    debug_printf((s32) (void *)D_0051C880, camera);
    state = M2C_FIELD(arg0, s32 *, 4);
    switch (state) {
    case 0x64:
        M2C_FIELD(arg0, VecUnion *, 0x10).v = (s128) M2C_FIELD(scene, VecUnion *, 0x34F0).v;
        M2C_FIELD(arg0, VecUnion *, 0x20).v = (s128) M2C_FIELD(scene, VecUnion *, 0x3500).v;
        if (camera == 0) {
            camera_set_eye(func_0022CFB0(), M2C_FIELD(scene, VecUnion *, 0x34F0).v);
            camera_set_look(func_0022CFB0(), M2C_FIELD(scene, VecUnion *, 0x3500).v);
        } else {
            camera_set_eye(func_0022CFB0(), M2C_FIELD(scene, VecUnion *, 0x3510).v);
            camera_set_look(func_0022CFB0(), M2C_FIELD(scene, VecUnion *, 0x3520).v);
        }
        point_send_set_pos(scene + 0x470, M2C_FIELD(scene, VecUnion *, 0x3500).v);
        /* Retail constructs this homogeneous position on the stack even
         * though the following calls use the source vector directly. */
        position.v = vec_set(M2C_FIELD(scene, f32 *, 0x3500), M2C_FIELD(scene, f32 *, 0x3504),
                             M2C_FIELD(scene, f32 *, 0x3508), 1.0f);
        if (M2C_FIELD(scene, u16 *, 0x20) == 0) {
            handle = scene + 0x30;
            if (window_exists((s32) handle) != 0) {
                point_send_set_pos(handle, M2C_FIELD(scene, VecUnion *, 0x3500).v);
            }
            M2C_FIELD(scene, u16 *, 0x20) = 1U;
        }
        if ((M2C_FIELD(scene, s32 *, 0) >= FRAMES(0xB5)) && (M2C_FIELD(scene, s32 *, 0x3590) == 0)) {
            flag = M2C_FIELD(pad_data(0), s32 *, 0x60);
            if (flag == 1) {
                M2C_FIELD(scene, s32 *, 0x3590) = flag;
                func_00265420((s32) scene);
            }
        }
        if (M2C_FIELD(scene, u16 *, 0x3588) == 1) {
            if (M2C_FIELD(scene, s32 *, 0x3590) == 0) {
                func_00264510(arg0, 0x67);
            } else {
                func_00264510(arg0, 0x6B);
            }
        }
        pcm_set_volume_scaled(D_003E06B0[0], 1.0f);
        if (pcm_is_stopped() != 0) {
            pcm_play(M2C_FIELD((void *)D_0051C890, VecUnion *, 0).v);
        }
        /* fall through */
    case 0x69:
        return;
    case 0x67:
        pcm_set_volume_scaled(D_003E06B0[0], 1.0f - M2C_FIELD(arg0, f32 *, 0xC));
        progress = M2C_FIELD(arg0, f32 *, 0xC) + 0.0033333332f;
        M2C_FIELD(arg0, f32 *, 0xC) = progress;
        M2C_FIELD(arg0, VecUnion *, 0x10).v = vec_lerp(M2C_FIELD(scene, VecUnion *, 0x34F0).v, M2C_FIELD(scene, VecUnion *, 0x3510).v, progress);
        M2C_FIELD(arg0, VecUnion *, 0x20).v = vec_lerp(M2C_FIELD(scene, VecUnion *, 0x3500).v, M2C_FIELD(scene, VecUnion *, 0x3520).v, M2C_FIELD(arg0, f32 *, 0xC));
        camera_set_eye(func_0022CFB0(), M2C_FIELD(arg0, VecUnion *, 0x10).v);
        camera_set_look(func_0022CFB0(), M2C_FIELD(arg0, VecUnion *, 0x20).v);
        if (M2C_FIELD(arg0, f32 *, 0xC) > 1.0f) {
            func_00264510(arg0, 0x69);
        }
        break;
    case 0x6B:
        fade = M2C_FIELD(arg0, f32 *, 0xC) + 0.016666666f;
        M2C_FIELD(arg0, f32 *, 0xC) = fade;
        if (fade > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
        }
        pcm_set_volume_scaled(D_003E06B0[0], 1.0f - M2C_FIELD(arg0, f32 *, 0xC));
        break;
    }
}
