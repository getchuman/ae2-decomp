#include "common.h"
#include "m2c_macros.h"
#include "player.h"
#include "game.h"

extern M2C_UNK D_003E0660[];

void *player_save_gadgets(Player *self) {
    void *base_D_003E0660;
    if (D_003B20A0.stage != 0x1E) {
        base_D_003E0660 = D_003E0660;
        M2C_FIELD(base_D_003E0660, u8 *, 0x34) = (u8) M2C_FIELD((s32) self, u8 *, 0xAFC);
        M2C_FIELD(base_D_003E0660, u8 *, 0x35) = (u8) M2C_FIELD((s32) self, u8 *, 0xB00);
        M2C_FIELD(base_D_003E0660, s8 *, 0x36) = (u8) M2C_FIELD((s32) self, u8 *, 0xB04);
        M2C_FIELD(base_D_003E0660, u8 *, 0x37) = (u8) (M2C_FIELD((s32) self, u8 *, 0xB08));
        M2C_FIELD(base_D_003E0660, u8 *, 0x3E) = (u8) (M2C_FIELD((s32) self, u8 *, 0xB0C));
    }
}
