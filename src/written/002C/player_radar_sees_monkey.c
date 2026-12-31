#include "common.h"
#include "m2c_macros.h"

s32 func_001C57B8(s32);
s32 func_001C5808(s32);
void func_001DA978(s32);
s32 func_002711F0(void);

s32 player_radar_sees_monkey(void *obj) {
    s32 value;

    if (M2C_FIELD(obj, s32 *, 0xDF4) == 0 || M2C_FIELD(obj, s32 *, 0xDF8) == 0 || func_002711F0() || func_001C5808(M2C_FIELD(obj, s32 *, 0xDF8))) {
        return 0;
    }
    value = func_001C57B8(M2C_FIELD(obj, s32 *, 0xDF8));
    if (value == 0) {
        return 0;
    }
    func_001DA978(value);
    return 1;
}
