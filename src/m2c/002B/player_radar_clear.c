#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_radar_clear(Player *self) {
    s32 var_v1;
    void *var_v0;

    var_v1 = 0xF;
    var_v0 = 0xE78 + (s32) self;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, -0x40) = 0;
        M2C_FIELD(var_v0, s32 *, -0x80) = 0;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
    self->chosen = 0;
    self->unkDF4 = 0;
}
