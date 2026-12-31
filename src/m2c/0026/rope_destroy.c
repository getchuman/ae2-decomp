#include "common.h"
#include "m2c_macros.h"

void sounds_stop(void);
s32 sound_bank_close(s32);
void channel_close(s32);
void channel_stop(s32);
void func_002630A0(s32);
void window_kill(s32);
s32 camera_kill(s32);
extern s32 D_0053580C;

void rope_destroy(s32 arg0) {
    sounds_stop();
    channel_stop(1);
    channel_close(1);
    D_0053580C = 1;
    sound_bank_close(7);
    window_kill(arg0 + 0x40);
    func_002630A0(arg0);
    camera_kill(M2C_FIELD(arg0, s32 *, 0x60));
}
