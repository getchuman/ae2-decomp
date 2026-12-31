#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 win_post(s32, s128, s128);
extern M2C_UNK D_00519300[];
extern M2C_UNK D_00519310[];

void mes_send_update_zoom(s32 arg0) {
    s128 temp_s0;

    temp_s0 = M2C_FIELD((void *)D_00519300, s128 *, 0);
    win_post(arg0 + 0x10, temp_s0, dvt_send_read_value(M2C_FIELD(arg0, s128 *, 0x220), M2C_FIELD((void *)D_00519310, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
}
