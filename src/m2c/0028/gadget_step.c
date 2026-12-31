#include "common.h"
#include "m2c_macros.h"

void func_0026DB18(s32, s32);
void homing_targets_step(void);
s32 player_get(s32);
s32 player_ammo_kind(void);

void gadget_step(s32 arg0) {
    void *temp_v0;

    temp_v0 = player_get(0);
    M2C_FIELD(temp_v0, s128 *, 0xBC0) = (s128) M2C_FIELD(temp_v0, s128 *, 0xBB0);
    func_0026DB18(arg0 + 0x50, 0x14);
    if (player_ammo_kind() == 2) {
        homing_targets_step();
    }
}
