#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);

f32 player_new_gadget_fade(void) {
    return M2C_FIELD(player_get(0), f32 *, 0xB60);
}
