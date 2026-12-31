#include "common.h"
#include "m2c_macros.h"

s32 shots_end(s32);
s128 player_set_stand(s32, s32);
s32 player_set_creep(s32, s32);

s32 player_boomerang_exit(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 == 0xA1) {
        M2C_FIELD(arg0, s32 *, 0x364) = 0x1D;
        player_set_stand(arg0, 6);
    } else if (temp_v1 == 0xA5) {
        player_set_creep(arg0, 6);
    }
    shots_end(5);
    return 0;
}
