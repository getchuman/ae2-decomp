#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 player_vehicle(void);
extern M2C_UNK D_004D4220[];

s128 player_center(void) {
    s128 value2;
    void *base_D_004D4220 = D_004D4220;
    s128 value1;

    if (0x27 == M2C_FIELD(base_D_004D4220, u32 *, 0x364)) {
        return vec_add_xyz(M2C_FIELD(player_vehicle(), s128 *, 0x10), pcpyld(pcpyud((s128) 0, (s128) 0), pextlw(16.249999f, (s128) 0)));
    }
    value2 = M2C_FIELD(base_D_004D4220, s128 *, 0x6A0);
    value1 = value2;
    return value1;
}
