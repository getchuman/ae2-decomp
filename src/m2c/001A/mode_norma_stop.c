#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s16 disc_wait(void);
void func_0018EE60(void);
void func_0019EA20(s32, s32);
s128 mode_norma_items_free(void);
void scene_stop(s32);
void channel_close(s32);
void channel_stop(s32);
void func_001D3BF0(void);
s32 window_exists(s32);
void timer_window_kill(s32);
void effects_unload(void);
extern M2C_UNK D_003DFF90[];

void mode_norma_stop(void) {
    s8 value2;
    s32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value1;

    disc_wait();
    func_0018EE60();
    func_001D3BF0();
    effects_unload();
    value2 = D_003B20A0.sound_on;
    if (0 != (value2)) {
        channel_stop(1);
        channel_close(1);
    }
    if (0 != D_003B20A0.unkCC) {
        value6 = (s32) (void *)D_003DFF90;
        if (0 != window_exists(value6)) {
            value1 = (s32) (void *)D_003DFF90;
            timer_window_kill(value1);
        }
        value3 = (s32) ((void *)D_003DFF90 - 0x10);
        value5 = window_exists(value3);
        if (value5 != 0) {
            value4 = (s32) ((void *)D_003DFF90 - 0x10);
            timer_window_kill(value4);
        }
    }
    mode_norma_items_free();
    scene_stop(0xC0073);
    func_0019EA20(0x73, 3);
}
