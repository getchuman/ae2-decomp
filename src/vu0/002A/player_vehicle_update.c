#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "any_field.h"
#include "player.h"
s32 player_vehicle_set(s32, s32);

extern s32 D_003E01C4[];

void player_vehicle_update(Player *self) {
    void *temp_v0;

    temp_v0 = M2C_FIELD((s32) self, void **, 0xF98);
    if (temp_v0 != NULL) {
        M2C_FIELD((s32) self, s32 *, 0x948) = 0;
        M2C_FIELD((s32) self, AnyField *, 0x8E0).v = vec_normalize(M2C_FIELD(temp_v0, AnyField *, 0x20).v);
        M2C_FIELD((s32) self, AnyField *, 0x8F0).v = (s128) 0;
        if (D_003E01C4[0] & 0xA00) {
            player_vehicle_set(0, 0);
        }
    }
}
