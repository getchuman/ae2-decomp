#include "common.h"

typedef struct { s32 a; f32 b; } Pair;
extern Pair D_004D5858[];
s32 vibration_play_level(s128, f32, s32);
s128 name_from_text(s32);

void player_vibrate(s32 arg0, u32 arg1) {
    if (arg1 < 0x11) {
        vibration_play_level(name_from_text(D_004D5858[arg1].a), D_004D5858[arg1].b, 0);
    }
}
