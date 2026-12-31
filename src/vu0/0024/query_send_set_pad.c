#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
void WinPostMsg(Handle *, s128, s32, s128);
extern M2C_UNK D_0051A610[];
void query_send_set_pad(Handle c, s32 arg1) {
    WinPostMsg(&c, M2C_FIELD((void *)D_0051A610, s128 *, 0), 6, vec_words(arg1, 0, 0, 0));
}
