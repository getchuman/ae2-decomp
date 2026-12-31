#include "script_stack.h"
#include "m2c_macros.h"
#include "game.h"

s32 func_001851A8(void *actor, s32 id) {
    s32 type = low_word(script_arg(2));
    s32 result = 0;

    if (!M2C_FIELD(actor, s32 *, 0x7150)) {
        return 0;
    }

    switch (type - 1) {
    case 2:
        result = 0x8F;
        break;
    case 0:
    case 3:
    case 9:
    case 11:
        result = 0x14E;
        break;
    case 7:
        result = -0xA;
        break;
    case 10:
    case 12:
        result = 0x1F4;
        break;
    case 4:
    case 5:
    case 6:
    case 8:
    case 14:
        result = 0xC8;
        break;
    }
    if (result <= 0) {
        return result;
    }
    if (M2C_FIELD(actor, s32 *, 0x715C) != id || M2C_FIELD(actor, s32 *, 0x7160) == D_003B20A0.frame) {
        M2C_FIELD(actor, s32 *, 0x715C) = id;
        M2C_FIELD(actor, s32 *, 0x7160) = D_003B20A0.frame;
        return result;
    }
    return 0;
}
