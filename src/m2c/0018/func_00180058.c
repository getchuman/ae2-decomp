#include "common.h"

s32 pipocchi_is_present(void);
s32 player_is_revivable(void);

s32 func_00180058(void) {
    s32 temp_v0;

    temp_v0 = pipocchi_is_present();
    if (temp_v0 != 0) {
        return player_is_revivable();
    }
    return temp_v0;
}
