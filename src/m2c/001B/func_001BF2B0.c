#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s128 sound_play(s32);
void title_change_state(s32);
void title_tune_play(s32);
#ifdef VERSION_SCPS_15025
void func_001BE780(s32, s32, s32, f32);
#else
void func_001BE780(s32, s32, s32, f32, f32);
#endif
s32 pcm_is_busy(void);
extern s32 D_003E01C4[];
extern M2C_UNK D_003EC300[];
extern M2C_UNK D_0054A900[];

void func_001BF2B0(void) {
    s32 var_s0;

    var_s0 = 0;
#ifdef VERSION_SCPS_15025
    func_001BE780((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.46874998f);
#else
    func_001BE780((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.5f, 0.46874998f);
#endif
    if (D_003E01C4[0] & 0x9000) {
        var_s0 = 1;
        sound_play(5);
    } else if (D_003E01C4[0] & BY_VERSION(0x6008, 0x2008)) {
        switch (M2C_FIELD((void *)D_0054A900, s32 *, -0x10)) {
        case 4:
            sound_play(2);
            title_change_state(6);
            break;
        case 5:
            sound_play(2);
            title_change_state(4);
            break;
        case 6:
            var_s0 = 1;
            sound_play(5);
            break;
        }
    }
    if (var_s0 == 0) {
        return;
    }
    title_change_state(2);
    if (0 != pcm_is_busy()) {
        return;
    }
    title_tune_play(0);
}
