#include "common.h"
#include "m2c_macros.h"

void mem_card_load_set_state(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x66:
        M2C_FIELD(arg0, s32 *, 0x418) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x66;
        return;
    case 0x65:
        M2C_FIELD(arg0, s32 *, 0x10) = 0x65;
        return;
    case 0x67:
        M2C_FIELD(arg0, s32 *, 0x41C) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x67;
        return;
    case 0x68:
        M2C_FIELD(arg0, s32 *, 0x420) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x68;
        return;
    case 0x69:
        M2C_FIELD(arg0, s32 *, 0x424) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x69;
        /* fallthrough */
    default:
        return;
    }
}
