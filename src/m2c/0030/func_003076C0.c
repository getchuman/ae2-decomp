#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_003082E8(s32, s32, s32);
s8 ammo_max(s32);
s32 ammo_count(s32);
s32 func_0020C128(void);

s32 func_003076C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    s32 t = func_003082E8(arg0, arg1, arg2);
    if (arg1 == 8) {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ammo_max(1) > ammo_count(1) && M2C_FIELD(arg0, s32 *, 0x6D0) != 0) r = 1;
    } else if (arg1 == 9) {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ammo_max(2) > ammo_count(2) && M2C_FIELD(arg0, s32 *, 0x6F0) != 0) r = 1;
    } else if (arg1 == 10) {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ammo_max(1) < 0x63 && M2C_FIELD(arg0, s32 *, 0x710) != 0) r = 1;
    } else if (arg1 == 11) {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ammo_max(2) < 0x63 && M2C_FIELD(arg0, s32 *, 0x730) != 0) r = 1;
    } else if (arg1 == 12) {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ((s8 *) M2C_FIELD(arg0, s32 *, BY_VERSION(0xDD0, 0xDCC)))[arg2] == 0 && M2C_FIELD(arg0, s32 *, 0x750) != 0 && M2C_FIELD(arg0, s8 *, 0xB30) != 0 && func_0020C128() == 1) r = 1;
    } else {
        if (M2C_FIELD(arg0, s32 *, 0xF50) >= M2C_FIELD(t, s32 *, 4) && ((s8 *) ((s32 *) (arg0 + BY_VERSION(0xDA0, 0xD9C)))[arg1])[arg2] == 0) r = M2C_FIELD(arg1 * 0x20 + arg0, s32 *, 0x5D0) != 0;
    }
    return r;
}
