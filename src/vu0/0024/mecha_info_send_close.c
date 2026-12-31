#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 window_is_none();
M2C_UNK WinPostMsg();
extern M2C_UNK D_0048CC70[];
extern M2C_UNK D_0051A230[];

void mecha_info_send_close(s32 arg0) {
    s32 temp_v0;

    temp_v0 = window_is_none(M2C_FIELD((void *)D_0048CC70, s128 *, 0));
    if (temp_v0 == 0) {
        WinPostMsg((void *)D_0048CC70, M2C_FIELD((void *)D_0051A230, s128 *, 0), 6, vec_words(arg0, 0, 0, 0));
    }
}
