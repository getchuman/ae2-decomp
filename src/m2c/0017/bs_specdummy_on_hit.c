#include "common.h"
#include "m2c_macros.h"

void func_0017C2E8(s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);

s128 bs_specdummy_on_hit(s32 arg0) {
    s32 value1;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x23FC);
    if (M2C_FIELD(temp_a1, s32 *, 0x5A0) != 0) {
        return 0;
    }
    M2C_FIELD(temp_a1, u32 *, 0x5A0) = 1;
    value1 = (s32) temp_v0;
    func_0017C2E8(value1);
    sound_play(0x2594);
    object_remove(arg0);
    return 0;
}
