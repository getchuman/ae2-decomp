#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
void func_001BDCB8(f32, f32);
void func_001BDDD0(s32, f32, f32);
void timer_window_set_color(s32, s128);
void timer_window_set_time(s32, f32);
s32 func_0032F1C0(s32);
extern void *D_00535EC0;
extern M2C_UNK D_005E0E50[];

void func_00332570(void *unused) {
    f32 temp_f20;
    s32 temp_v0;

    temp_v0 = func_0032F1C0(M2C_FIELD(D_00535EC0, s32 *, 0x10));
    temp_f20 = func_001BD340(temp_v0);
    func_001BDCB8(0.0f, 0.42857141f);
    func_001BDDD0(func_001BD358(temp_v0, temp_f20), 0.015625f, 0.49999998f);
    timer_window_set_time((s32) (void *)D_005E0E50, temp_f20);
    timer_window_set_color((s32) (void *)D_005E0E50, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
}
