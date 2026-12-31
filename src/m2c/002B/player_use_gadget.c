#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 camera_is_free(void);
void func_002B4210(s32);
void player_net_update(s32);
void player_boomerang_update(s32);
void player_bow_update(s32);
void player_hoop_update(s32);
void player_magnet_update(s32);
void player_pachinko_update(s32);
void player_punch_update(s32);
void player_radar_update(s32);
void player_rccar_update(s32);
void player_tombo_update(s32);
void player_watergun_update(s32);

void player_use_gadget(Player *self) {
    s32 temp_v1;
    u32 temp_s1;

    temp_s1 = M2C_FIELD((s32) self, u32 *, 0xB14);
    if ((self->unkB3C == 0) && ((camera_is_free() == 0) || (temp_s1 == 5) || (temp_s1 == 8) || (temp_s1 == 9))) {
        temp_v1 = self->state;
        if ((temp_v1 != 0xD) && (temp_v1 != 9) && (temp_v1 != 0xC) && (self->unk984 == 0)) {
            switch (temp_s1) {
            case 0:
            default:
                func_002B4210((s32) self);
                break;
            case 1:
                player_bow_update((s32) self);
                break;
            case 2:
                player_net_update((s32) self);
                break;
            case 3:
                player_radar_update((s32) self);
                break;
            case 5:
                player_pachinko_update((s32) self);
                break;
            case 4:
                player_hoop_update((s32) self);
                break;
            case 7:
                player_tombo_update((s32) self);
                break;
            case 6:
                player_rccar_update((s32) self);
                break;
            case 9:
                player_watergun_update((s32) self);
                break;
            case 8:
                player_boomerang_update((s32) self);
                break;
            case 10:
                player_magnet_update((s32) self);
                break;
            case 11:
                player_punch_update((s32) self);
                break;
            }
            self->unkB3C = 1;
        }
    }
}
