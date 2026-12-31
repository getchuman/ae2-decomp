#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "player.h"

static inline s32 send1(s32 who, s32 message, s128 value) {
    s32 answer;

    script_begin();
    script_push(value);
    answer = ((s32 (*)(s32, s32, s128)) M2C_FIELD(who, void **, 0x38))(who, message, value);
    script_end();
    return answer;
}

s32 player_vehicle_check(s32);
void player_stop_sounds(void);

void func_0019A6E0(s32, f32);
void player_stop_vibration(s32, s32);

s32 player_vehicle_enter(Player *self) {
    if (self->unkF98 == 0) {
        return 1;
    }
    if (player_vehicle_check((s32) self) == 0) {
        self->unkF98 = 0;
        return 1;
    }
    if (self->position.f[1] < M2C_FIELD(self->unkF98, f32 *, 0x14) + 2.9999998f) {
        self->unkF98 = 0;
        return 1;
    }
    self->air = 0;
    self->speed.v = 0;
    self->unkFE4 = 0;
    player_stop_vibration((s32) self, -1);
    player_stop_sounds();
    func_0019A6E0(0, 0.0f);
    send1(self->unkF98, 0x37, vec_words((s32) self, 0, 0, 0));
    return 0;
}
