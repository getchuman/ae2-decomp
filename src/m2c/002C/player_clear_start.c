#include "common.h"
#include "m2c_macros.h"

s32 func_001B35E0(void);
void mecha_info_send_close(u16);
s32 player_set_state(s32, s32);
s32 player_get(s32);

s32 player_clear_start(void) {
    s32 temp_v0;

    temp_v0 = player_get(0);
    M2C_FIELD(temp_v0, u8 *, 0x372) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x10C4) = 0x4A;
    M2C_FIELD(temp_v0, s8 *, 0x37C) = 1;
    M2C_FIELD(temp_v0, s8 *, 0x10C3) = 1;
    M2C_FIELD(temp_v0, s128 *, 0x8F0) = 0;
    player_set_state((s32) temp_v0, 0x31);
    mecha_info_send_close(1);
    func_001B35E0();
}
