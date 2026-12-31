#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 func_002233D0(void);
void point_send_set_pos(s32, s128);
s32 window_exists(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
extern M2C_UNK D_00514020[];
extern M2C_UNK D_00514030[];
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 camera_set_eye_inline(s32 a0, s128 a1) { return camera_set_eye(a0, a1); }

void func_00215438(s32 arg0) {
    s128 temp_s0;
    s32 temp_s0_2;

    camera_switch(M2C_FIELD(arg0, s32 *, 0x10), 0.0f, 0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x99393) {
        goto block_2;
    }
    goto block_4;
block_2:
    camera_set_eye_inline(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s128 *, 0x20));
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s128 *, 0x30));
    goto block_5;
block_4:
    temp_s0 = vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_negate(M2C_FIELD(arg0, s128 *, 0x250)));
    camera_set_eye_inline(M2C_FIELD(arg0, s32 *, 0x10), vec_add(temp_s0, dvt_send_read_value(M2C_FIELD((void *)D_00514020, s128 *, 0), M2C_FIELD((void *)D_00514030, s128 *, 0), vec_unit_w())));
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s128 *, 0x30));
block_5:
    if (func_002233D0() != 0) {
        goto block_10;
    }
    temp_s0_2 = arg0 + 0x40;
    if (window_exists(temp_s0_2) == 0) {
        goto block_9;
    }
    point_send_set_pos(temp_s0_2, M2C_FIELD(arg0, s128 *, 0x30));
    return;
block_9:
block_10:
    return;
}
