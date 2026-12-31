#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);
s32 player_is_in_vehicle(void);

s32 player_vehicle_work(void) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = player_get(0);
    var_v0 = player_is_in_vehicle();
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xF98), s32 *, 0x30);
    return var_v0;
}
