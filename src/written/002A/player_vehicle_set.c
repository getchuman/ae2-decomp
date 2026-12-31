#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

static inline s32 send1(s32 who, s32 message, s128 value) {
    s128 answer;

    script_begin();
    script_push(value);
    answer = ((s128 (*)(s32, s32, s128)) M2C_FIELD(who, void **, 0x38))(who, message, value);
    script_end();
    return low_word(answer);
}
extern u8 D_004D4220[];
s32 player_vehicle_check(s32);

s32 sound_play(s32);
s32 player_set_state(s32, s32);
s32 player_jump(s32, s32);

s32 player_vehicle_set(s32 arg0, s32 arg1) {
    s32 self = (s32) D_004D4220;

    if (arg0 != 0) {
        if (arg1 == 0) {
            return 1;
        }
        if (player_vehicle_check(self) == 0) {
            return 1;
        }
        M2C_FIELD(self, s32 *, 0xF98) = arg1;
        return player_set_state(self, 0x27);
    }
    if (M2C_FIELD(self, s32 *, 0xF98) == 0) {
        return 1;
    }
    if (send1(M2C_FIELD(self, s32 *, 0xF98), 0x38, (s128) 0) != 0) {
        return 1;
    }
    M2C_FIELD(self, s32 *, 0xF98) = 0;
    M2C_FIELD(self, s8 *, 0x701) = 0;
    player_jump(self, 1);
    M2C_FIELD(self, s8 *, 0xF9C) = 1;
    sound_play(0xC0);
    return 0;
}
