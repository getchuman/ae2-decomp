#include "common.h"
#include "game.h"

extern struct {
    s32 state;
    s32 stage;
    s32 target;
    s32 count;
} D_0053EE00;
extern u8 D_0053EE30[];

s32 voice_free(void);
void channel_stop(s32);
void channel_close(s32);
void func_0018DB10(s32);
s32 window_exists(void *);
void timer_window_kill(void *);
void effects_unload(void);
void func_0018EE60(void);
void func_001D3BF0(void);
void mode_result_parts_free(void);
void func_0019EA20(s32, s32);
void scene_stop(s32);
void fade_stop(void);

void mode_result_stop(void) {
    voice_free();
    if (D_003B20A0.sound_on) {
        channel_stop(1);
        channel_close(1);
    }
    if (!D_003B20A0.unkCC) {
        switch (D_0053EE00.stage) {
        case 6:
            func_0018DB10(2);
            break;
        case 11:
            func_0018DB10(4);
            break;
        case 15:
            func_0018DB10(5);
            break;
        case 19:
            func_0018DB10(7);
            break;
        case 23:
            func_0018DB10(8);
            break;
        case 26:
            func_0018DB10(10);
            break;
        case 9:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(3);
            }
            break;
        case 16:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(6);
            }
            break;
        case 24:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(9);
            }
            break;
        }
    }
    if (D_003B20A0.unkCC) {
        if (window_exists(D_0053EE30)) {
            timer_window_kill(D_0053EE30);
        }
        D_003B20A0.unkCC = 0;
    }
    effects_unload();
    func_0018EE60();
    func_001D3BF0();
    mode_result_parts_free();
    func_0019EA20(0x72, 3);
    scene_stop(0xC0072);
    fade_stop();
}
