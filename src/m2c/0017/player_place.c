#include "common.h"
#include "m2c_macros.h"

s32 player_first(void);

s128 player_place(void) {
    return M2C_FIELD(player_first(), s128 *, 0x10);
}
