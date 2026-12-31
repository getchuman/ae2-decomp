#include "common.h"
#include "m2c_macros.h"

void func_00192518(s32, s128);
s128 object_position(void *);
s32 minion_step_state(s32, s32);
void minion_kind_effects(s32, s32, s32);

s32 minion_step(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_v0;

    temp_v0 = minion_step_state(arg0, arg1);
    if (temp_v0 == 0) {
        minion_kind_effects(arg0, arg1, arg2);
        if (M2C_FIELD(arg2, s32 *, 0x44) != 0) {
            func_00192518(M2C_FIELD(arg2, u32 *, 0x44), object_position((s128) arg0));
        }
    }
    return temp_v0;
}
