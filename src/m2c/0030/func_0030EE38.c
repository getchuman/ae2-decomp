#include "common.h"

s32 player_magnet_is_pulling(void);

s32 func_0030EE38(void *obj) {
    return player_magnet_is_pulling() == 0;
}
