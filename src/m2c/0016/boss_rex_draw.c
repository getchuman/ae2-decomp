#include "common.h"
#include "m2c_macros.h"

void boss_common_draw(s32, s32);
void func_00137608(s32, s32, s32);
s32 object_work(s32, s32);

s128 boss_rex_draw(s32 arg0) {
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x1A0) != 0) {
        func_00137608(M2C_FIELD(temp_v0, s32 *, 0), (s32) (temp_v0 + 0x1B0), 1);
    } else {
        boss_common_draw(M2C_FIELD(temp_v0, s32 *, 0), 1);
    }
    return 0;
}
