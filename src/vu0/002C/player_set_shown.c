#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 gadget_entry(s32);
void player_init_model(s32);
void player_set_motion_group(s32, s32);
extern s32 D_003E0664[];
typedef struct { u8 p0[0x370]; s8 f370; u8 p1[0x7A3]; s32 fB14; } T004D4220;
extern T004D4220 D_004D4220;
extern s8 D_0053592E;

void player_set_shown(s32 arg0) {
    s8 temp_v1;

    temp_v1 = arg0 & 1;
    D_004D4220.f370 = temp_v1;
    if (temp_v1 != 0) {
        player_init_model((s32) (void *)&D_004D4220);
        player_set_motion_group((s32) (void *)&D_004D4220, M2C_FIELD(gadget_entry(int_clamp(D_004D4220.fB14, 1, 0xB)), s32 *, 0x50));
        D_0053592E = D_003E0664[0] >= 3;
    }
}
