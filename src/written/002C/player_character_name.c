#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 player_character_names(void);

s128 player_character_name(s32 id) {
    s32 low = int_clamp(id, 1, 4) < 3;

    return M2C_FIELD(player_character_names() + ((low ^ 1) * 16), s128 *, 0);
}
