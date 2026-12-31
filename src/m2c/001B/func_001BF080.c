#include "common.h"
#include "game.h"
#include "version.h"
s128 sound_play(s32);
void title_change_state(s32);
#ifdef VERSION_SCPS_15025
void func_001BE780(s32 *, void *, s32, f32);
#else
void func_001BE780(s32 *, void *, s32, f32, f32);
#endif
/* The title screen; the names are guesses. */
typedef struct { u8 pad[0x20]; s32 cursor; s32 result; u8 pad28[4]; s32 menu; } Title;
extern Title D_0054A8D0;
extern struct { s32 held, pressed; u8 rest[0x100]; } D_003E01C0;
extern s8 D_003EC2D8[];
void func_001BF080(void) {
#ifdef VERSION_SCPS_15025
    func_001BE780(&D_0054A8D0.menu, D_003EC2D8, 3, 0.6785714f);
#else
    func_001BE780(&D_0054A8D0.menu, D_003EC2D8, 3, D_003B20A0.width_ratio * 0.07f + 0.5f, 0.6785714f);
#endif
    if (D_003E01C0.pressed & BY_VERSION(0x6008, 0x2008)) {
        sound_play(2);
        switch (D_0054A8D0.cursor) {
        case 0:
            if (D_003E01C0.held & 0x400) {
                title_change_state(9);
                break;
            }
            D_0054A8D0.result = 1;
            title_change_state(7);
            break;
        case 1:
            D_0054A8D0.result = 2;
            title_change_state(7);
            break;
        case 2:
            D_0054A8D0.result = 3;
            title_change_state(7);
            break;
        case 3:
            D_0054A8D0.result = 4;
            title_change_state(7);
            break;
        }
    }
}
