#include "common.h"
#include "game.h"

void func_0018EE60(void);
void messages_free(s32);
void func_0019EA20(s32, s32);
void scene_stop(s32);
void channel_close(s32);
void channel_stop(s32);
s32 voice_free(void);
void fade_stop(void);
void func_001D3BF0(void);
void func_00238510(void);
void effects_unload(void);

void mode_befnorma_stop(void) {
    if (D_003B20A0.sound_on != 0) {
        channel_stop(1);
        channel_close(1);
    }
    func_0018EE60();
    voice_free();
    func_001D3BF0();
    effects_unload();
    func_00238510();
    messages_free(1);
    func_0019EA20(0x72, 3);
    scene_stop(0xC0072);
    fade_stop();
}
