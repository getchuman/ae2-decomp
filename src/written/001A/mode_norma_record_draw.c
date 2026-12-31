#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "game.h"

f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
void func_001BD5A8(f32, f32);
void func_001BD828(void *, s32, s32);
void func_001BDCB8(f32, f32);
void func_001BDDD0(s32, f32, f32);
void timer_window_set_color(void *, s128);
typedef struct { u8 p0[0x10]; s32 f10; u8 pad14[12]; s128 colors[2]; } T003DFF60;
extern T003DFF60 D_003DFF60;
extern M2C_UNK D_003DFF90[];

void mode_norma_record_draw(void) {
    f32 amount;
    s32 choice;
    s32 index;

    if (D_003B20A0.unkCC != 0) {
        amount = func_001BD340(D_003DFF60.f10);
        choice = func_001BD358(D_003DFF60.f10, amount);
        timer_window_set_color(&D_003DFF60.colors[0], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        timer_window_set_color(&D_003DFF60.colors[1], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_001BDCB8(choice == -1 ? 0.0625f : 0.03125f, 0x1.8edb6c0000000p-1f);
        func_001BDDD0(choice, 0.47265625f, 0x1.7c92460000000p-1f);
        index = 2;
        if (choice != -1) {
            index = int_max(choice - 1, 0);
        }
        func_001BD5A8(0.5f, 24.0f / SCREEN_HEIGHT);
        func_001BD828(D_003DFF90, M2C_FIELD((void *)D_003DFF90, s32 *, -0x20), index);
    }
}
