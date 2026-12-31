#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
void func_00214948(s32, s32);
void func_00214BF8(s32, s32, s128, s32);
void func_00215F50(s32);
s32 func_002233D0(void);
void window_clear(s32);
Handle window_none(void);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
extern M2C_UNK D_00513FA0[];

void score_create(void *arg0) {
    s128 temp_a1;
    s128 temp_a3;
    s32 temp_a3_2;
    s32 temp_v0;
    s32 var_s2;
    void *temp_a0;
    void *var_s0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    func_00214948((s32) arg0, 0x99394);
    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_00513FA0, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x(((s128) 0), 5)));
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    camera_switch(temp_v0, 0.0f, 0);
    temp_a1 = vec_set(282.35672f, 0.0f, -274.32276f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x20) = temp_a1;
    M2C_FIELD(arg0, s128 *, 0x30) = vec_set(297.694f, -5.0f, -315.32276f, 0.0f);
    camera_set_eye(M2C_FIELD(arg0, s32 *, 0x10), temp_a1);
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s128 *, 0x30));
    M2C_FIELD(arg0, Handle *, 0x40) = window_none();
    func_002233D0();
    for (var_s2 = 0; var_s2 < 5; var_s2++) {
        temp_a0 = ((s32) (arg0) + 0x70 + var_s2 * 0x60);
        temp_a3_2 = var_s2;
        func_00214BF8((s32) temp_a0, (s32) arg0, M2C_FIELD(arg0, s128 *, 0x30), temp_a3_2);
    }
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    window_clear((s32) (arg0 + 0x270));
    channel_stop(1);
    channel_close(1);
    channel_play(1, 3, 1);
    channel_start(1);
    M2C_FIELD(arg0, Handle *, 0x2C0) = window_none();
    func_00215F50((s32) arg0);
}
