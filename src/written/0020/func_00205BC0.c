#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void sound_source_free(s32);
s32 func_001DA6F8(s32);
/* This dispatch forwards the message number and payload to the object callback. */
s128 func_001DA980(s32, s32, s128);
s32 func_00205CD8(s32, s32);
s128 body_place(s32);
s32 body_set_motion(s32, s128);
s32 player_first(void);

extern M2C_UNK D_00512970[];
extern f32 D_00554C50[];

s32 func_00205BC0(s32 arg0, s32 arg1) {
    f32 distance;
    s128 temp_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 result;
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x74) + arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = state;
    if (state == 0) {
        body_set_motion(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_00512970, s128 *, 0));
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_a0 != 0) {
            sound_source_free(temp_a0);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        return func_00205BC0(arg0, 1);
    }
    temp_s0 = M2C_FIELD(player_first(), s128 *, 0x10);
    distance = vec_x(vec_distance(body_place(M2C_FIELD(arg0, s32 *, 0x14)), temp_s0));
    if (distance < D_00554C50[0]) {
        return (s32) func_00205CD8;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    result = 0;
    if (temp_a0_2 != 0) {
        result = low_word(func_001DA980(func_001DA6F8(temp_a0_2), 0x38, (s128) 0));
    }
    if (result != 0) {
        return (s32) func_00205CD8;
    }
    return 0;
}
