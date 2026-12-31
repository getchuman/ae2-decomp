#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_002168C8();
M2C_UNK mes_send_fade_in();
M2C_UNK query_make(void *, s128);
M2C_UNK query_send_set_rect();
M2C_UNK query_send_set_cur();
M2C_UNK query_send_set_margin();
M2C_UNK func_00249260();
M2C_UNK win_post();
extern M2C_UNK D_00514A50[];

void *func_00219048(void *arg0, s128 text) {
    u8 sp[0x20];

    query_make(sp, text);
    query_send_set_rect(sp, vec_set(0.1f, 0.66999f, 0.773567f, 0.2893709f));
    query_send_set_margin(sp, vec_set(0.07f, 0.02f, 0.07f, 0.02f));
    query_send_set_cur(sp, 1);
    func_00249260((sp + 0x10), sp);
    win_post(sp, M2C_FIELD((void *)D_00514A50, s128 *, 0), vec_set(0.8f, 0.0f, 0.0f, 0.0f));
    func_002168C8((sp + 0x10));
    mes_send_fade_in();
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
