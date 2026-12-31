#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
s128 gadget_make(s128, s128, s128, s32, s128);
s32 gadget_entry(s32);
void player_set_motion_group(s32, s32);
s32 player_get(s32);
extern s128 D_0051F090;
extern s128 D_0051F0A0;

void player_make_for_title(void) {
    M2C_UNK (*temp_v0)(s32);
    s128 temp_a1;
    s32 temp_s0;

    temp_s0 = player_get(0);
    func_001AD390(D_0051F090, (s128) 0, (s128) 0, (s128) 0);
    temp_a1 = (s128) 0;
    M2C_FIELD(temp_s0, s128 *, 0x8E0) = ppacw_a0(ppacw_0b(1.0f));
    M2C_FIELD(temp_s0, s8 *, 0x37A) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xB14) = 2;
    gadget_make(D_0051F0A0, temp_a1, (s128) 0, 2, (s128) 0);
    temp_v0 = M2C_FIELD(gadget_entry(M2C_FIELD(temp_s0, s32 *, 0xB14)), M2C_UNK (**)(s32), 0x54);
    if (temp_v0 != NULL) {
        temp_v0(temp_s0);
    }
    player_set_motion_group(temp_s0, 0);
}
