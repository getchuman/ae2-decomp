#include "common.h"
#include "m2c_macros.h"

void *player_set_motion(s32, s16, s32, s32, f32);
void *player_fall(s32, s32, f32, f32);
s128 player_set_stand(s32, u16);
s128 player_set_creep(s32, s32);
s64 player_punch_reset(s64);

u16 player_punch_exit(void *arg0) {
    u32 value5;
    u32 value3;
    u32 value4;

    value4 = M2C_FIELD(arg0, u32 *, 0x510);
    value3 = value4;
    if (0xBC == value3) {
        goto block_2;
    }
    value5 = M2C_FIELD(arg0, s32 *, 0x364);
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x364) = -1;
    player_fall(arg0, 1, 1.0f, ((M2C_FIELD(arg0, f32 *, 0x9A4))));
    player_set_motion(arg0, 0xA, 1, 0, 0.5f);
    M2C_FIELD(arg0, f32 *, 0x524) = 10.0f;
    goto block_11;
block_4:
    if (0x26 == value5) {
        goto block_6;
    }
    goto block_9;
block_6:
    player_set_creep(arg0, 2);
    goto block_11;
block_9:
    if (value5 != 0x25) {
        goto block_11;
    }
    player_set_stand(arg0, 5);
block_11:
    player_punch_reset(arg0);
    return 0;
}
