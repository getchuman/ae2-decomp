#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "globals/D_0054A8D0.h"
#include "version.h"

s32 sound_play();
void sound_set_volume(s64, f32);
M2C_UNK title_change_state();
extern s32 D_003E01C4[];

void func_001BEE00(void) {
    if ((D_0054A8D0.time >= FRAMES(0x3D)) && (D_003E01C4[0] & 8)) {
        sound_play(2);
        sound_play(0x1143);
        sound_set_volume(sound_play(0x37), 0.2f);
        D_0054A8D0.time = FRAMES(0x12A);
        title_change_state(2);
    }
    D_0054A8D0.alpha = float_min(D_0054A8D0.alpha + 0.05f, 1.0f);
}
