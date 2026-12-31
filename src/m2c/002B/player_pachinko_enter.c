#include "common.h"
#include "m2c_macros.h"

extern s8 D_005359FC;

s32 player_pachinko_enter(s32 arg0) {
    D_005359FC = 1;
    M2C_FIELD(arg0, s8 *, 0xD92) = 0;
    return 0;
}
