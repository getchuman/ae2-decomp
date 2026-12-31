#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_takeoff(Player *self, s32 arg1) {
    f32 value9;
    f32 value8;
    u16 value7;
    f32 value6;
    s128 value5;
    u32 value2;
    f32 value3;
    f32 value4;
    u8 value1;
    self->unk990.v = (s128) (((self->direction.v)));
    if (arg1 == 0) {
        goto block_2;
    } else {
        self->unk9D0 = (f32) ((((((((self->position.f[1]))))))));
    }
block_2:
    self->unk985 = 0;
    self->unk9E0 = 0;
    self->unk988 = 1;
    M2C_FIELD((s32) self, u8 *, 0x9E1) = 0;
    self->unk986 = 0;
    M2C_FIELD((s32) self, u8 *, 0x868) = 0;
    self->unk869 = 0;
    self->unkC4D = 0;
    M2C_FIELD((s32) self, u8 *, 0xF9C) = 0;
    return;
}
