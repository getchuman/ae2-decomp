#include "common.h"

s32 player_health(void);

s32 func_00191BC0(void) {
    return (s32) (player_health() - 5) / 10;
}
