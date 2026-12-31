#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001BD4C0(s32, s32, f32, f32, f32);
void func_0026CA50(s32, f32);
void timer_window_set_color(s32, s128);
void func_0026CBF0(s32, f32);
void func_0026CC30(s32);
s32 cnt_down_make(s32);
void player_freeze(s32);
extern M2C_UNK D_0054A710[];

void time_attack_start(void) {
    u8 sp[0x20];
    void *temp_s1;

    func_001BD4C0((s32) sp, (s32) (void *)D_0054A710, 0.32f, 0.09f, 0.0f);
    temp_s1 = (void *)D_0054A710 - 0x10;
    M2C_FIELD(temp_s1, s64 *, 0x10) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(temp_s1, s64 *, 0x18) = M2C_FIELD(sp, s64 *, 0x8);
    func_0026CA50((s32) (void *)D_0054A710, 0.59f);
    func_0026CBF0((s32) (void *)D_0054A710, 0.068f);
    func_0026CC30((s32) (void *)D_0054A710);
    timer_window_set_color((s32) (void *)D_0054A710, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    M2C_FIELD(temp_s1, f32 *, 0x30) = 0.0f;
    cnt_down_make((s32) (sp + 0x10));
    M2C_FIELD(temp_s1, s64 *, 0x20) = M2C_FIELD(sp, s64 *, 0x10);
    M2C_FIELD(temp_s1, s64 *, 0x28) = M2C_FIELD(sp, s64 *, 0x18);
    M2C_FIELD(temp_s1, s32 *, 0) = 2;
    player_freeze(1);
}
