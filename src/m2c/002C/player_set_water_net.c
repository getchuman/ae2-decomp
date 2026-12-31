#include "common.h"
#include "globals/D_004D4220.h"
#include "version.h"

s32 mode_current(void);
s32 gadget_motion_group(s32);
void water_net_set_texture(void);
s32 shots_end(s32);
void player_set_motion_group(s32, s32);
#ifdef VERSION_SCPS_15025
extern s8 D_JP_003DC895[];
#else
extern s32 D_003E0664[];
#endif
extern s8 D_0053592F;

void player_set_water_net(s32 arg0) {
    s32 temp_s0;

    temp_s0 = BY_VERSION(D_003E0664[0] >= 3, D_JP_003DC895[3] != 0) ? arg0 : 0;
    temp_s0 &= 1;
    D_0053592F = temp_s0;
    if (mode_current() == 3) {
        D_004D4220.unk37A = temp_s0;
        water_net_set_texture();
        if (D_004D4220.unkB14 == 2) {
            player_set_motion_group((s32) (void *)&D_004D4220, gadget_motion_group(2));
        }
        if (D_004D4220.unk37A == 0) {
            shots_end(3);
        }
    }
}
